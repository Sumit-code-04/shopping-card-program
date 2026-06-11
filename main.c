#include<stdio.h>
#include<string.h>
int main(){
  char item[50] = "";
  float price = 0.0f;
  char currency = '$';
  int quantity = 0;
  float total;
  // shopping card program

  printf("============= PURCHASE SUMMARY =============\n");
  printf("1) which item would you like to buy :");
  fgets(item,sizeof(item),stdin);
  item[strlen(item)-1]= '\0';

  printf("2) what is price of each :$");
  scanf("%f",&price);
  
  printf("3) how many would you like to buy :");
  scanf("%d",&quantity);
  
  total = price * quantity;
  printf("\n");
  printf("============= COUNT/S =============\n");
  printf("item : %s\n",item);
  printf("price :%c%.2f\n",currency, price);
  printf("quantity : %d\n",quantity);

  printf("\n");
  printf("============= YOU TOOK =============\n");
  if (quantity==1)
  {
    printf("You bought %d %s\n", quantity, item);
  }
  else{
    printf("You bought %d %s's\n", quantity, item);
  }
  
  printf("Your total is :%c%.2f\n\n\n",currency,total);

  printf("    THANK YOU FOR SHOPPING    ");
  return 0;
}