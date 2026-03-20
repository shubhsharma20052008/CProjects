#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int secretNumber, guess;
    int no_of_guess = 0;

    srand(time(NULL));

    printf("Welcome to the world of Guessing Number\n");

    secretNumber = rand() % 100 + 1;   // FIXED

    do {
        printf("\nPlease enter your guess (1 to 100): ");
        scanf("%d", &guess);
        no_of_guess++;

        if (guess < secretNumber) {
            printf("Guess a larger number!");
        } 
        else if (guess > secretNumber) {
            printf("Guess a smaller number!");
        } 
        else {
            printf("\n🎉 Congratulations! You guessed the number in %d attempts.", no_of_guess);
        }

    } while (guess != secretNumber);

    printf("\nBye Bye, Thanks for Playing!");
    printf("\nDeveloped by: Shubh Sharma");

    return 0;
} 
