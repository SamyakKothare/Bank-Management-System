#include <stdio.h>
#include <string.h>

#define MAX_ACCOUNTS 100

// Structure for bank account
struct Account {
    int accNumber;
    char name[50];
    int age;
    char gender;
    float balance;
};

// Global variables
struct Account accounts[MAX_ACCOUNTS];
int accountCount = 0;


// Function to create account
void createAccount() {

    if(accountCount >= MAX_ACCOUNTS) {
        printf("\nBank database full!\n");
        return;
    }

    struct Account newAccount;

    printf("\n--- Create New Account ---\n");

    printf("Enter Account Number: ");
    scanf("%d", &newAccount.accNumber);

    // Check duplicate account
    int i;
    for(i = 0; i < accountCount; i++) {
        if(accounts[i].accNumber == newAccount.accNumber) {
            printf("Account already exists!\n");
            return;
        }
    }

    printf("Enter Name: ");
    getchar();
    fgets(newAccount.name, sizeof(newAccount.name), stdin);
    newAccount.name[strcspn(newAccount.name,"\n")] = 0;

    printf("Enter Age: ");
    scanf("%d", &newAccount.age);

    printf("Enter Gender (M/F): ");
    scanf(" %c", &newAccount.gender);

    printf("Enter Initial Balance: ");
    scanf("%f", &newAccount.balance);

    accounts[accountCount] = newAccount;
    accountCount++;

    printf("\nAccount created successfully!\n");
}


// Function to view all accounts
void viewAccounts() {

    printf("\n--- All Bank Accounts ---\n");

    if(accountCount == 0) {
        printf("No accounts found.\n");
        return;
    }

    int i;
    for(i = 0; i < accountCount; i++) {

        printf("\nAccount Number : %d", accounts[i].accNumber);
        printf("\nName           : %s", accounts[i].name);
        printf("\nAge            : %d", accounts[i].age);
        printf("\nGender         : %c", accounts[i].gender);
        printf("\nBalance        : %.2f\n", accounts[i].balance);
    }
}


// Function to search account
void searchAccount() {

    int acc;
    int i;

    printf("\nEnter Account Number to search: ");
    scanf("%d", &acc);

    for(i = 0; i < accountCount; i++) {

        if(accounts[i].accNumber == acc) {

            printf("\nAccount Found!\n");

            printf("Name    : %s\n", accounts[i].name);
            printf("Age     : %d\n", accounts[i].age);
            printf("Gender  : %c\n", accounts[i].gender);
            printf("Balance : %.2f\n", accounts[i].balance);

            return;
        }
    }

    printf("\nAccount not found!\n");
}


// Function to deposit money
void depositMoney() {

    int acc;
    float amount;
    int i;

    printf("\nEnter Account Number: ");
    scanf("%d", &acc);

    for(i = 0; i < accountCount; i++) {

        if(accounts[i].accNumber == acc) {

            printf("Enter Amount to Deposit: ");
            scanf("%f", &amount);

            accounts[i].balance += amount;

            printf("\nDeposit successful!");
            printf("\nNew Balance: %.2f\n", accounts[i].balance);

            return;
        }
    }

    printf("\nAccount not found!\n");
}


// Function to withdraw money
void withdrawMoney() {

    int acc;
    float amount;
    int i;

    printf("\nEnter Account Number: ");
    scanf("%d", &acc);

    for(i = 0; i < accountCount; i++) {

        if(accounts[i].accNumber == acc) {

            printf("Enter Amount to Withdraw: ");
            scanf("%f", &amount);

            if(amount > accounts[i].balance) {
                printf("\nInsufficient Balance!\n");
                return;
            }

            accounts[i].balance -= amount;

            printf("\nWithdrawal successful!");
            printf("\nRemaining Balance: %.2f\n", accounts[i].balance);

            return;
        }
    }

    printf("\nAccount not found!\n");
}


// Function to delete account
void deleteAccount() {

    int acc;
    int i, index = -1;

    printf("\nEnter Account Number to delete: ");
    scanf("%d", &acc);

    for(i = 0; i < accountCount; i++) {

        if(accounts[i].accNumber == acc) {
            index = i;
            break;
        }
    }

    if(index == -1) {
        printf("\nAccount not found!\n");
        return;
    }

    for(i = index; i < accountCount-1; i++) {
        accounts[i] = accounts[i+1];
    }

    accountCount--;

    printf("\nAccount deleted successfully!\n");
}


// Menu
void menu() {

    printf("\n----- Bank Management System -----\n");
    printf("1. Create Account\n");
    printf("2. View All Accounts\n");
    printf("3. Search Account\n");
    printf("4. Deposit Money\n");
    printf("5. Withdraw Money\n");
    printf("6. Delete Account\n");
    printf("7. Exit\n");
    printf("----------------------------------\n");
    printf("Enter your choice: ");
}


// Main function
int main() {

    int choice;

    printf("Welcome to Bank Management System\n");

    while(1) {

        menu();

        scanf("%d", &choice);

        switch(choice) {

            case 1:
                createAccount();
                break;

            case 2:
                viewAccounts();
                break;

            case 3:
                searchAccount();
                break;

            case 4:
                depositMoney();
                break;

            case 5:
                withdrawMoney();
                break;

            case 6:
                deleteAccount();
                break;

            case 7:
                printf("\nThank you for using the system!\n");
                return 0;

            default:
                printf("\nInvalid choice!\n");
        }
    }
}
