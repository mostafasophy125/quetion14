/*
     Write a C program to input a number of days and convert it into years, weeks, and remaining days.

 */
#include <stdio.h>
#include <stdlib.h>

int main()
{
  int day;
  printf("Enter day:");
  scanf("%d",&day);
  int year=day/365;
  int remaining=day%365;
  int week=remaining/7;
  day=remaining%7;
  printf("year%d\n remaining %d\n week %d\n day%d",year,remaining,week,day);


    return 0;
}
