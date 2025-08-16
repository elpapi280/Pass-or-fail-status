#include<stdio.h>

int main () {
int marks;
printf("Pass or Fail Status \n ");
printf("Enter marks :");
scanf("%d" ,&marks);


 if (marks>101)
        printf("Invalid respone , try again.");
     else if(marks>33) {
    printf("This user has passed \n");
     if (marks>95) 
     printf("You have qualified for the Hall of fame \n");

}

else  {
    printf("You have failed and must appear for re-examination \n");
    printf("kindly contact your faculty regarding this \n");
}
   

printf("thank you \n");
return 0;
}   