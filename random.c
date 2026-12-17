#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int secretNumber, guess, attempts = 0;

    // Seed the random number generator using current time
    srand(time(0));

    // Generate a random number between 1 and 100
    secretNumber = (rand() % 100) + 1;

    printf("=== NUMBER GUESSING GAME ===\n");
    printf("I have picked a secret number between 1 and 100.\n");
    printf("Can you guess what it is?\n\n");

    // Loop until the user guesses the right number
    do {
        printf("Enter your guess: ");
        scanf("%d", &guess);
        attempts++;

        if (guess > secretNumber) {
            printf("Too high! Try a smaller number.\n\n");
        } else if (guess < secretNumber) {
            printf("Too low! Try a larger number.\n\n");
        } else {
            printf("\nCongratulations! You guessed %d in %d attempts!\n", secretNumber, attempts);
        }

    } while (guess != secretNumber);

    return 0;
}