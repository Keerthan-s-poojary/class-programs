#include<stdio.h>
void main()
{
  float t1,t2,t3,l;
printf("enter the jump 1");
scanf("%f",&t1);
printf("enter the secand jump 2");
scanf("%f",&t2);
printf("enter the third jump 3");
scanf("%f",&t3);
l=t1;
if(t2>l)
{
l=t2;
}
if(t3>l)
{
l=t3;
}
printf("the largest jump=%d",l);
}
