// write a program to check a no. is whether positive, negative or zero
#include <stdio.h>
int main ()
{
    //Take a number from user
    int num;
    printf("Enter a number\n");
    scanf("%d",&num);
    printf("%d\n",num);
    // check the number
    if(num>0)
    {
        printf("Number is positive\n%d",num);
    }
    else if(num<0)
    {
        printf("Number is negetive\n%d",num);
    }
    else
    {
        printf("no. is zero");
    }
    return 0;
}