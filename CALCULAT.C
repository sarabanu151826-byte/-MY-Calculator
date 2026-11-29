#include<stdio.h>
#include<conio.h>

void main()
{
int a,b,choice;

clrscr();

printf("====CALCULATOR====\n");

printf("\n\nEnter first number:");
scanf("%d",&a);

printf("Enter second number:");
scanf("%d",&b);

printf("1.Addition\n");
printf("2.Substraction\n");
printf("3.Multiplicatio\n");
printf("4.Division\n");

printf("\n\nEnter your chioce");
scanf("%d",&choice);

switch(choice)
{
case 1:
printf("\nResult=%d",a+b);
break;

case 2:
printf("\nResult=%d",a-b);
break;

case 3:
printf("\nResult=%d",a*b);
break;

case 4:
if(b!=0)
printf("\nResult=%d",a/b);
else
printf("\nCannot divide by zero");
break;

default:
printf("Invalide choice");
}
getch();
}
