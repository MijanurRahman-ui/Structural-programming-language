#include <stdio.h>
int main()
{
 int a, b,x;
 
 char op;
 printf("Enter which one you want for calculate !\n");
 scanf("%d", &a);
 scanf(" %c", &op);
 scanf("%d", &b);
 switch (op)
 {
 case '+':
  x = a + b;
  printf("Sum is %d",x);
  break;
 case '-':
  x = a - b;
  printf("Subtrct is %d", x);
  break;
 case '*':
  x = a * b;
  printf("Multiple  is %d", x);
  break;
 case '/':
  x =  a/(float) b;
  printf("Divided is %d", x);
  break;

 default:
  printf("worng op");
  break;
 }

 return 0;
}