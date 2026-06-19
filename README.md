# Morpion en C++

Petit jeu de morpion développé en C++ jouable directement dans la console.

Deux joueurs s'affrontent à tour de rôle sur un plateau de 3x3.

## Fonctionnalités

- Jeu à deux joueurs
- Plateau de jeu affiché dans la console
- Vérification automatique des victoires
- Détection des matchs nuls
- Vérification des cases déjà occupées
- Gestion des erreurs de saisie

## Aperçu du jeu

```
=== MORPION (TIC-TAC-TOE) ===

  |   |
---------
  |   |
---------
  |   |

Joueur X - Entrez colonne et ligne (ex: 1 3) :
```

## Règles

- Le joueur X commence.
- Chaque joueur choisit une case en entrant :
  
```
colonne ligne
```

Exemple :

```
1 3
```

- Le premier joueur à aligner 3 symboles gagne.
- Si toutes les cases sont remplies sans victoire, la partie est un match nul.

## Compilation

Avec g++ :

```bash
g++ morpion.cpp -o morpion
```

Lancer le programme :

Windows :

```bash
morpion.exe
```

Linux/macOS :

```bash
./morpion
```

## Concepts C++ utilisés

Ce projet permet de pratiquer :

- Les tableaux multidimensionnels avec `std::array`
- Les fonctions
- Les références (`&`)
- Les boucles
- Les conditions
- La manipulation des chaînes (`string`)
- La validation des entrées utilisateur
- La logique de jeu

## Structure du projet

```
Morpion/
│
├── morpion.cpp
└── README.md
```

## Objectif du projet

Projet réalisé pour pratiquer la création d'un jeu console en C++.

Ce projet met en application la gestion d'un état de jeu, les entrées utilisateur et la séparation de la logique en plusieurs fonctions.
