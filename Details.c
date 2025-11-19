#include<stdio.h>
int main()
{
    char name[50],address[50];
    int age;
    long long int phone;
    printf("Enter your first name:\n");
    scanf("%s",&name);
    printf("Enter your age:\n");
    scanf("%d",&age);
    printf("Enter your phone number:\n");
    scanf("%lld",&phone);
    printf("Enter your address:\n");
    scanf("%s",&address);
    printf("Your details are\n");
    printf("Your name is %s\n",name);
    printf("Your age is %d\n",age);
    printf("Your phone number is %lld\n",phone);
    printf("Your address is %s\n",address);
    return 0;
}