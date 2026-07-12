#include<stdio.h>
int main(){


int num1,num2;
printf("ENTER THE NUMBERS = ");
scanf("%d %d",&num1,&num2);

printf("%d",num1+num2);
printf("\n");

int ans = 0;
if (num1>num2)
{  
    ans = (num1+num2)*num1;

}
else 
{
    ans = (num1+num2)*num2;
}
printf("THE ANSWER IS = %d ",ans);

    return 9;
}