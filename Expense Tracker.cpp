#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct Expense
{
    char category[30];
    float amount;
    char date[20];
};
void addExpense()
{
    struct Expense e;
    FILE *fp;

    fp = fopen("expense.txt", "a");

    if (fp == NULL)
    {
        printf("File Error\n");
        return;
    }

    printf("\nEnter Category: ");
    scanf("%s", e.category);

    printf("Enter Amount: ");
    scanf("%f", &e.amount);

    printf("Enter Date (DD/MM/YYYY): ");
    scanf("%s", e.date);

    fprintf(fp, "%s %.2f %s\n",
            e.category,
            e.amount,
            e.date);

    fclose(fp);

    printf("\nExpense Added Successfully!\n");
}

void viewExpenses()
{
    struct Expense e;
    FILE *fp;

    fp = fopen("expense.txt", "r");

    if (fp == NULL)
    {
        printf("No Expense Records Found\n");
        return;
    }

    printf("\n===== ALL EXPENSES =====\n");

    while (fscanf(fp, "%s %f %s",
                  e.category,
                  &e.amount,
                  e.date) != EOF)
    {
        printf("\nCategory : %s", e.category);
        printf("\nAmount   : %.2f", e.amount);
        printf("\nDate     : %s\n", e.date);
    }

    fclose(fp);
}

void totalExpense()
{
    struct Expense e;
    FILE *fp;

    float total = 0;

    fp = fopen("expense.txt", "r");

    if (fp == NULL)
    {
        printf("No Records Found\n");
        return;
    }

    while (fscanf(fp, "%s %f %s",
                  e.category,
                  &e.amount,
                  e.date) != EOF)
    {
        total += e.amount;
    }

    printf("\nTotal Expense = %.2f\n", total);

    fclose(fp);
}

void searchCategory()
{
    struct Expense e;
    FILE *fp;

    char search[30];
    int found = 0;

    fp = fopen("expense.txt", "r");

    if (fp == NULL)
    {
        printf("No Records Found\n");
        return;
    }

    printf("Enter Category to Search: ");
    scanf("%s", search);

    printf("\n===== SEARCH RESULTS =====\n");

    while (fscanf(fp, "%s %f %s",
                  e.category,
                  &e.amount,
                  e.date) != EOF)
    {
        if (strcmp(search, e.category) == 0)
        {
            printf("\nCategory : %s", e.category);
            printf("\nAmount   : %.2f", e.amount);
            printf("\nDate     : %s\n", e.date);

            found = 1;
        }
    }

    if (!found)
    {
        printf("No Expense Found in This Category\n");
    }

    fclose(fp);
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n===== EXPENSE TRACKER =====\n");

        printf("1. Add Expense\n");
        printf("2. View Expenses\n");
        printf("3. Total Expense\n");
        printf("4. Search by Category\n");
        printf("5. Exit\n");

        printf("Enter Choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                addExpense();
                break;

            case 2:
                viewExpenses();
                break;

            case 3:
                totalExpense();
                break;

            case 4:
                searchCategory();
                break;

            case 5:
                printf("Thank You!\n");
                exit(0);

            default:
                printf("Invalid Choice\n");
        }
    }

    return 0;
}
