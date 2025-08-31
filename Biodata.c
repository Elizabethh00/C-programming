//This is the first program i have done. So i did this program with the limited knowledge i have.So, to get the output correctly, you should enter your data without leaving any space

#include <stdio.h>

int main()
{
  char n[50], clg[50], brnch[50], dob[20];
  int a;

  printf("\nEnter Name : ");
  scanf("%s",&n);

  printf("\nEnter Age : ");
  scanf("%d",&a);

  printf("\nEnter DOB : ");
  scanf("%s",&dob);

  printf("\nEnter College : ");
  scanf("%s",&clg);

  printf("\nEnter Branch : ");
  scanf("%s",&brnch);

  printf("\nName : %s\n", n);
  printf("\nAge : %d\n", a);
  printf("\nDOB : %s\n", dob);
  printf("\nCollege : %s\n", clg);
  printf("\nBranch : %s\n", brnch);

  return 0;
}
  
