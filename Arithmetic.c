#include<stdio.h>
int main()
{
    int num1,num2;
    printf("Enter the first number:\n");
    scanf("%d",&num1);
    printf("Enter the second number:\n");
    scanf("%d",&num2);
    printf("Arithmetic of two numbers are:\n");
    int sum=num1+num2;
    printf("Addition of %d and %d is %d\n",num1,num2,sum);
    int sub=num1-num2;
    printf("Subtraction of %d and %d is %d\n",num1,num2,sub);
    int mul=num1*num2;
    printf("Multiplication of %d and %d is %d\n",num1,num2,mul);
    int div=num1/num2;
    printf("Division of %d and %d is %d\n",num1,num2,div);
    int mod=num1%num2;
    printf("Modulus of %d and %d is %d\n",num1,num2,mod);
    return 0;
}