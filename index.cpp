#include<stdio.h>
#include<string.h>
int main(){
  int age = 0;
  float gpa = 0.0f;
  char grade = '\0';
  char name[30] = "";
  
  printf("========USER INPUTS=======\n\n");

  printf("Enter your age :");
  scanf("%d",&age);

  printf("Enter your gpa :");
  scanf("%f",&gpa);

  printf("Enter your grade :");
  scanf(" %c",&grade);
  
  getchar();
  printf("Enter your name :");
  fgets(name,sizeof(name),stdin);
  name[strlen(name)-1] = '\0';

  printf("\n\n");
  printf("======USER OUTPUTS=====\n\n");
  
  printf("You are name is : %s\n",name);
  printf("You age is : %d\n",age);
  printf("You are gpa is : %.2f\n",gpa);
  printf("You are grade is : %c\n",grade);
  

  return 0;
}