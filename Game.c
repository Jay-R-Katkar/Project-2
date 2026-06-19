#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    // Generate random number between 1 and 100
    int target_number, guess, attempts = 0;
    
    // Seed the random number generator
    srand(time(NULL));
    target_number = rand() % 100 + 1;
    
    printf("🎯Welcome to the Number Guessing Game!\n");
    printf("I've picked a number between 1 and 100.\n");
    printf("Can you guess what it is?\n\n");
    
    // Loop until player guesses correctly
    while (1) {
        // Get player's guess
        printf("Enter your guess: ");
        scanf("%d", &guess);
        
        attempts++;
        
        // Check the guess using conditions
        if (guess == target_number) {
            printf("\n🎉 Congratulations! You guessed it in %d attempts!\n", attempts);
            break;
        } else if (guess < target_number) {
            printf("Too low! Try a higher number.\n\n");
        } else {
            printf("Too high! Try a lower number.\n\n");
        }
    }
    
    return 0;
}