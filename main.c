#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    /*We will write a program that generates a random number and asks the player to guess
it. If the player’s guess is higher than the actual number, the program displays “Lower
number please”. Similarly, if the user’s guess is too low, the program prints “Higher
number please”.
When the user guesses the correct number, the program displays the number of
guesses the player used to arrive at the number.*/

    // Initialize random seed based on current time
    srand(time(0));

    // Generate random number between 1 and 100
    int randomNumber = (rand() % 100) + 1;
    int no_of_guesses=0;
    int guessed;
    printf("welocome to number guessing game\n ");
    do{
        //only do while loop can work bcz we want to run it atleast once
     printf("guess the number");
     scanf("%d",&guessed);
     if(guessed>randomNumber){
        printf("lower number pls!\n");
     }
     else if(guessed<randomNumber){
        printf("higher number pls!\n");
     }
     no_of_guesses++;

    }while(guessed!=randomNumber);

    if(no_of_guesses<=8){
        printf("congrats you guessed it very fast u are genius!\n");

    }
    else if(no_of_guesses<=15 && no_of_guesses>8){
        printf("congrats you guessed it fast u are smart!\n");
    }
    else if(no_of_guesses<=21 && no_of_guesses>15){
        printf("congrats you guessed it but slowly\n");
    }
    else{
        printf("it taked time but u did it\n");
    }

 printf("u guessed number in %d guesses\n",no_of_guesses);

system("pause");//this keep open exe file

    return 0;
}
