#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX_ATTEMPTS 5
#define MIN_NUMBER 0
#define MAX_NUMBER 100
#define CLOSE_RANGE 10

int main() {
    int random_number, guess;
    int attempts;
    char playAgain;

    srand((unsigned int)time(NULL));

    do {
        attempts = 0;
        random_number = (rand() % (MAX_NUMBER - MIN_NUMBER + 1)) + MIN_NUMBER;

        printf("\n==============================\n");
        printf(" Welcome to the Guessing Game \n");
        printf("==============================\n");
        printf("I have selected a number between %d and %d.\n", MIN_NUMBER, MAX_NUMBER);
        printf("You have %d attempts.\n", MAX_ATTEMPTS);

        while (attempts < MAX_ATTEMPTS) {
            printf("\nEnter your guess: ");

            // Input validation
            if (scanf("%d", &guess) != 1) {
                while (getchar() != '\n');
                printf("Invalid input! Please enter a number.\n");
                continue;
            }

            // Range check
            if (guess < MIN_NUMBER || guess > MAX_NUMBER) {
                printf("Out of range! Guess between %d and %d.\n",
                       MIN_NUMBER, MAX_NUMBER);
                continue;
            }

            attempts++;

            // Correct guess
            if (guess == random_number) {
                printf("\nCongratulations! You guessed the number %d in %d attempts.\n",
                       random_number, attempts);
                break;
            }

            // FAR guesses
            if (guess < random_number - CLOSE_RANGE) {
                printf("Too low!\n");
            }
            else if (guess > random_number + CLOSE_RANGE) {
                printf("Too high!\n");
            }
            // CLOSE guesses
            else {
                printf("Close enough!\n");
            }

            if (attempts < MAX_ATTEMPTS) {
                printf("Attempts left: %d\n", MAX_ATTEMPTS - attempts);
            } else {
                printf("\nGame Over! The correct number was %d.\n", random_number);
            }
        }

        printf("\nDo you want to play again? (y/n): ");
        scanf(" %c", &playAgain);

    } while (playAgain == 'y' || playAgain == 'Y');

    printf("\nThank you for playing!\n");
    return 0;
}
