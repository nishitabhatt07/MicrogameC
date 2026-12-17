#include <stdio.h>

// Function to display the current state of the piles
void printPiles(int piles[], int n) {
    printf("\nCurrent Piles:\n");
    for (int i = 0; i < n; i++) {
        printf("Pile %d: ", i + 1);
        for (int j = 0; j < piles[i]; j++) {
            printf("O "); // Visual representation of objects
        }
        printf("(%d)\n", piles[i]);
    }
    printf("\n");
}

// Function to check if all piles are empty
int isGameOver(int piles[], int n) {
    for (int i = 0; i < n; i++) {
        if (piles[i] > 0) {
            return 0; // Game is still going
        }
    }
    return 1; // All piles are empty
}

int main() {
    int piles[] = {3, 4, 5}; // Initial objects in 3 piles
    int n = 3;
    int currentPlayer = 1;
    int chosenPile, removeCount;

    printf("=== WELCOME TO NIM ===\n");
    printf("Rule: Take at least 1 object from a single pile.\n");
    printf("Goal: The player who takes the LAST object wins!\n");

    while (!isGameOver(piles, n)) {
        printPiles(piles, n);
        printf("Player %d's turn.\n", currentPlayer);

        // Get valid pile choice
        while (1) {
            printf("Choose a pile (1-%d): ", n);
            scanf("%d", &chosenPile);

            if (chosenPile >= 1 && chosenPile <= n && piles[chosenPile - 1] > 0) {
                break;
            }
            printf("Invalid pile or pile is empty. Try again.\n");
        }

        // Get valid number of objects to remove
        while (1) {
            printf("How many objects to remove (1-%d): ", piles[chosenPile - 1]);
            scanf("%d", &removeCount);

            if (removeCount >= 1 && removeCount <= piles[chosenPile - 1]) {
                break;
            }
            printf("Invalid amount. Try again.\n");
        }

        // Update the pile
        piles[chosenPile - 1] -= removeCount;

        // Check for win condition before switching players
        if (isGameOver(piles, n)) {
            printf("\nCongratulations! Player %d took the last object and WINS!\n", currentPlayer);
            break;
        }

        // Switch player (1 -> 2, or 2 -> 1)
        currentPlayer = (currentPlayer == 1) ? 2 : 1;
    }

    return 0;
}