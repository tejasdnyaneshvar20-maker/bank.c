//name;-Tejas Dnyaneshwar Chaudhari
//rollno;-91
//batch;-F3
#include <stdio.h>
float balance=100000;
void deposit(){
  	float amt;
       printf("Enter amount to deposite");
       scanf("%f",&amt);
       if(amt>0)
       {
       balance=balance+amt;
       printf("your updated balance is %f",balance);
       }
       else{printf("invalid aount");} 

   }
   
void withdraw()
 { 	float amt;
       printf("Enter amount to withdraw");
       scanf("%f",&amt);
       if(amt>0 && balance>amt)
       {
       balance=balance-amt;
       printf("your updated balance is %f",balance);
       }
       else{
       printf("invalid amount");
       } 
 
   }
void balance_inq()
{
printf("balnce= %.2f",balance);	
}
   
int main() {
    int ch,i;

    do {
      
       printf("1. Deposit\n2. Withdraw\n3. balance enquiry\n4.exit");
        printf("Enter your choice: ");
        scanf("%d", &ch);

        if (ch == 1) {
            deposit();
        } else if (ch == 2) {
            withdraw();
        } else if (ch == 3) {
            balance_inq();
        } else if (ch == 4) {
            printf("Thank you! Exiting...\n");
        } else {
            printf("Invalid choice\n");
        }
       printf("enter 0  if you want to perform again");
       scanf("%d",&i);
    } while (i == 0); 
    return 0;
}

