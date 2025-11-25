//To combine relative expressions
#include<stdio.h>
#include<conio.h>
void main()
{
  int a,b,c;
  clrscr();
  c=(a=10,b=20,a+b);
  printf("%d",c);
  getch();
}