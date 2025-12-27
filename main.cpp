#include <iostream>
#include <array>
#include <string>

using namespace std;

const int SIZE = 3;

// Affichage du plateau de jeu 

void printBoard(const array<array<char, SIZE>, SIZE>& board) {
    cout << "\n";
    for (int r = 0; r < SIZE; ++r) {
        for (int c = 0; c < SIZE; ++c) {
            cout << board[r][c];
            if (c < SIZE - 1) cout << " | ";
        }
        cout << "\n";
        if (r < SIZE - 1) cout << "---------\n";
    }
    cout << "\n";
}

// Vérification de victoire 
bool checkWin(const array<array<char, SIZE>, SIZE>& board, char player) {
    for (int i = 0; i < SIZE; ++i) {
        if (board[i][0] == player && board[i][1] == player && board[i][2] == player) return true;

        if (board[0][i] == player && board[1][i] == player && board[2][i] == player) return true;
    }

    if (board[0][0] == player && board[1][1] == player && board[2][2] == player) return true;

    if (board[0][2] == player && board[1][1] == player && board[2][0] == player) return true;

    return false;
}

// Plateau rempli

bool isBoardFull(const array<array<char, SIZE>, SIZE>& board) {
    for (int r = 0; r < SIZE; ++r)
        for (int c = 0; c < SIZE; ++c)
            if (board[r][c] == ' ') return false;
    return true;
}

// Saisie joueur

void playerMove(array<array<char, SIZE>, SIZE>& board, char player) {
    while (true) {
        cout << "Joueur " << player
            << " - Entrez colonne et ligne (ex: 1 3) : ";
       
        
        if (cin.peek() == '\n')
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

        string input;
        getline(cin, input);
        if (input.size() != 3 || input[1] != ' ') {
            cout << "Erreur : format invalide (ex: 1 3)\n";
            continue;
        }

        if (!isdigit(input[0]) || !isdigit(input[2])) {
            cout << "Erreur : veuillez entrer des chiffres.\n";
            continue;
        }

        int col = input[0] - '0';
        int row = input[2] - '0';

        if (row < 1 || row > 3 || col < 1 || col > 3) {
            cout << "Erreur : valeurs entre 1 et 3 uniquement.\n";
            continue;
        }

        row--; col--;

        if (board[row][col] != ' ') {
            setlocale(LC_ALL, "");
            cout << "Erreur : case déjà occupée.\n";
            continue;
        }

        board[row][col] = player;
        break;
    }
}

int main() {
    array<array<char, SIZE>, SIZE> board;

    for (int r = 0; r < SIZE; ++r)
        for (int c = 0; c < SIZE; ++c)
            board[r][c] = ' ';

    char currentPlayer = 'X';

    cout << "=== MORPION (TIC-TAC-TOE) ===\n";
    printBoard(board);

    while (true) {
        playerMove(board, currentPlayer);
        printBoard(board);

        if (checkWin(board, currentPlayer)) {
            setlocale(LC_ALL, "");
            cout << "Le joueur " << currentPlayer << " a gagné !\n";
            break;
        }

        if (isBoardFull(board)) {
            cout << "Match nul !\n";
            break;
        }

        currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
    }
    
    setlocale(LC_ALL, "");
    cout << "Fin de la partie. Merci d'avoir joué !\n";
    return 0;
}