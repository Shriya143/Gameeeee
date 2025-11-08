#include<stdio.h>
#include<stdlib.h>
#include<time.h>



int main(){
    int random, guess;
    int no_of_guess = 0;
    srand(time(NULL));

    printf("Welcome to the Guessing Game!\n");
    random = rand() % 100 + 1; // Generates a random number between 1 and 100

do{
   printf("\nPlease Enter your guess number between(1 to 100): ");
    scanf("%d", &guess);
    no_of_guess++;
    
    if(guess < random){
        printf("Guess a larger number. \n");
    } else if(guess > random){
        printf("Guess a smaller number. \n");
    } else {
        printf("Congratulations!!!!You have successfully guessed the number in %d attemptes", no_of_guess);
    }
    
} while(guess != random);
printf("\n Byee Byee, Thanks for Playing.");
printf("\n Developed by: Shriya");


    return 0;
}