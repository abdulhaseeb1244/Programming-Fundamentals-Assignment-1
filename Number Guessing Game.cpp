#include <stdio.h>

int main() {
    int secret = 7;    
    int guess;

    printf("----- Number Guessing Game -----\n\n");
    printf("Guess the secret number (1 to 100):\n\n");

    while (1) {
        printf("Enter your guess: ");
        scanf("%d", &guess);

        if (guess > secret) {
            printf("Too high! Try again.\n");
        }
        else if (guess < secret) {
            printf("Too low! Try again.\n");
        }
        else { 
            printf("Congratulations! You guessed the correct number.\n");
            break; 
        }
    }

    return 0;
}




