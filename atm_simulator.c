#include<stdio.h>

int main(){
int amount;
int balance=10000;
while(balance>0){
printf("Enter amount to withdraw or enter 0 to exit:");
scanf("%d",&amount);
if(amount==0){
printf("Thank you for using our ATM\n");
}
else if(amount>balance){
printf("insufficient funds!");
}
else if(amount>0 && amount<=10000){
balance=balance-amount;
printf("Withdrawal successful,remaining balance is ₹%d \n",balance);
}}
return 0;
}