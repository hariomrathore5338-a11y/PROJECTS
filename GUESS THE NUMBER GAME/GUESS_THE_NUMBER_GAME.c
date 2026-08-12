#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void main()
{ 
    srand(time(0));
    int randomnumber=(rand()%100)+1;
  //  printf("%d",randomnumber);
  int guessed,no_of_guesses=0;
printf("ENTER THE NO. BETWEEN 1-100\n");


  do {
    printf("%d-> Enter your number= ",no_of_guesses);
    scanf("%d",&guessed);
    if (guessed>randomnumber)
    printf(" lower number\n");
    else
    printf(" higher number\n");
    no_of_guesses++;
  }while(guessed!=randomnumber);
  printf("!!  V I C T O R Y  !! in %d moves\n",no_of_guesses);
   
}