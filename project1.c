//Welcome To Number Guessing Game!!!
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    // Seed the random number generator using the current time
    srand(time(NULL));

    // Generate a random number between 1 and 100
    int random = (rand() % 100) + 1;

    int n; int count = 0;  //count = no.of guesses
    do{
        printf("guess a number:", n);
        scanf("%d", &n);
        if (n > random){
            printf("lower pls\n");
        }
        else{
            printf("higher pls\n");
        }
        count++;

    } while (n != random); 
    
     printf("yayy, you guessed it right!\n");
    printf("you failed %d times!!", count);
    return 0;
         
        
    
        
        
     
   
    
    


    
}

