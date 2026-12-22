#include<stdio.h>
int  main()
{
 int num,r,sum=0;
 printf("Enter  number ");
 scanf("%d", &num);
 int temp = num;
 while(num>0)
 {
  r=num%10;
  sum=sum*10+r;
  num=num/10;
 }
 if(temp==sum)
 {
  printf("palindrome number ");
 }
 else{
  printf("Not palindrome number ");
 }
 return 0;
}