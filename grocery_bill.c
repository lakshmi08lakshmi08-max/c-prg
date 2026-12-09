/*Grocery bill
enter the item name , price, quantity
then it calculates the grand total 
enter 
a/A- adding new item 
e/E- exiting it */

#include <stdio.h>

struct item
{
    char name[50];
    float price;
    float weight;
    float total_price;
};

typedef struct item Item;

Item input_item()
{
    Item i;

    printf("Enter item name: ");
    scanf("%s", i.name);

    printf("Enter price per kg/unit: ");
    scanf("%f", &i.price);

    printf("Enter weight/quantity: ");
    scanf("%f", &i.weight);

    return i;
}

void compute_total_price(Item *i)
{
    i->total_price = i->price * i->weight;
}

float compute_grand_total(int n, Item is[])
{
    float grand_total = 0;

    for(int i = 0; i < n; i++)
    {
        compute_total_price(&is[i]);
        grand_total += is[i].total_price;
    }

    return grand_total;
}

void print_item(Item i)
{
    printf("%-15s %.2f      %.2f      %.2f\n",
           i.name,
           i.price,
           i.weight,
           i.total_price);
}

void print_bill(int n, Item is[], float grand_total)
{
    printf("\n----- GROCERY BILL -----\n");
    printf("Name            Price       Weight/Qty      Total\n");

    for(int i = 0; i < n; i++)                       
    {
        print_item(is[i]);
    }

    printf("------------------------\n");
    printf("Grand Total = %.2f\n", grand_total);
}

int main()
{
    Item is[100];
    int n = 0;
    char choice;

    do
    {
        is[n] = input_item();
        n++;

        printf("Add another item? (a/e): ");
        scanf(" %c", &choice);

    } while(choice == 'a' || choice == 'A');
     float grand_total = compute_grand_total(n, is);

    print_bill(n, is, grand_total);

    return 0;
}
