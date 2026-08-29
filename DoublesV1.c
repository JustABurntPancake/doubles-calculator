#include <stdio.h>


int main() {
    int NoOfDoubles = 0;
    int NoOfTriples = 0;
    const int PriceOfDoubles = 7;
    const int PriceOfTriples = 10;
    int TotalPrice = 0;

    printf("How many doubles would you like to order?: \n");
    scanf("%d", &NoOfDoubles);

    printf("How many triples would you like to order?: \n");
    scanf("%d", &NoOfTriples);

    TotalPrice = (NoOfDoubles * PriceOfDoubles) + (NoOfTriples * PriceOfTriples);
    printf("Total price for %d doubles and %d triples is: $%d\n", NoOfDoubles, NoOfTriples, TotalPrice);

    return 0;
}