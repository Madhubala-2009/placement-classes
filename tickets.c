#include<stdio.h>
int main()
{
 int age;
 printf("Enter a age:");
 scanf("%d",&age);
 if(age<=5)
{
 printf("Free");
}
else if((age>5)&&(age<=12))
{
  printf("rs\-20");
}
else if((age>12)&&(age<=59))
{
  printf("rs\-40");
}
else if(age>59)
{
 printf("rs\-30");
}
else
{
  printf("Invalid input");
}
 return 0;
}