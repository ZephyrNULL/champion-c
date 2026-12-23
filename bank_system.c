#include <stdio.h>

typedef struct Account{
    char name[100];
    char id[20];
    int age;
    int accountNumber;
    int balance;
} account_t;


int checkAccount(int accountNumber, account_t *ptr, int size){
   for(int i = 0; i < size; i++){
    if(ptr[i].accountNumber == accountNumber){
        return i;
    }
   }

    return -1;
}

float checkBalance(account_t *holders, int index){
    if(holders != NULL){
        if(holders[index].balance > 1000){
            printf("Good balance.\n");
        }else if(holders[index].balance > 500) {
            printf("Average balance.\n");
        } else {
            printf("Be carefull with managing money.\n");
        }
        return holders[index].balance;
    }else {
        printf("Invalid account index.\n");
        return -1;
    }


}

float deposit(account_t *holders, float amount, int index){

   if(holders != NULL && amount > 0){
        holders[index].balance = holders[index].balance + amount;
        return holders[index].balance; 
   }
        
    printf("Deposit amount must be greater than 0.\n");
    return -1;
   
}


float withdraw(account_t *holders, float amount, int index){
    if(holders != NULL && holders[index].balance >= amount){
        holders[index].balance = holders[index].balance - amount;
        return holders[index].balance;
    }else {
        printf("Sorry please make sure you have enough money to withdraw.\n");
        return -1;
    }
}
int main()
{
    account_t holders[5] = {
        {"Mark Hilton", "IVT6557989", 45, 24858372, 1240},
        {"Jensen Davidson", "IVT7873228", 34, 78450090, 5000},
        {"Sarah Connor", "IVT3948102", 29, 51920483, 4300},
        {"David Miller", "IVT8271645", 52, 63819204, 8999},
        {"Elena Rostova", "IVT1049382", 41, 89203741, 7800} 
        
        };
        
    int accNumber = 0;
    int option = 0;
    printf("Enter your Account Number: ");
    scanf(" %d", &accNumber);
    int indexOfHolder = checkAccount(accNumber, holders, 5);
    if(indexOfHolder >= 0){
        do{
            float depositeAmount = 0;
            float withdrawAmount = 0;

            printf("   -> 1. Check balance----\n");
            printf("   -> 2. Deposit Money----\n");
            printf("   -> 3. Withdraw Money---\n");
            printf("   -> 4. Exit-------------\n");
            printf("Enter what you want to do: ");
            scanf(" %d", &option);

            switch(option) {
                case 1:
                     float balance = checkBalance(holders, indexOfHolder);
                     printf("Your balance is: %.2f\n", balance);
                     break;
                case 2:
                    printf("Enter how much you want to deposit: ");
                    scanf(" %f", &depositeAmount);
                    float balanceAd = deposit(holders, depositeAmount, indexOfHolder);
                    if(balanceAd >= 0){
                        printf("Succesfully deposit the money.\n");
                        printf("Your balance is: %.2f\n", balanceAd);
                        break;
                    }else {
                        printf("An error occured during the process.\n");
                        break;
                    }
                case 3:
                    printf("Enter the amount You want to Withdraw: ");
                    scanf(" %f", &withdrawAmount);
                    float balanceAw = withdraw(holders, withdrawAmount, indexOfHolder);
                    if(balanceAw >= 0){
                        printf("Succesfully withdrawed money.\n");
                        printf("Your balance is: %.2f\n", balanceAw);
                        break;
                    }else {
                        printf("An error occured during the process.\n");
                        break;
                    }
                case 4:
                    printf("Thank you, for banking with us.\n");
                    break;
            }

        }while(option != 4);

    }else {
        printf("No user exist with that account number.\n");
    }

    
    
}