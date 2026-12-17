#include<stdio.h>

int main() {
    int rolex, eggs, takeaway;
    int rolex_cost, egg_cost, packing, discount, total;

    printf("Enter number of rolex: ");
    scanf("%d", &rolex);

    printf("Enter number of extra eggs: ");
    scanf("%d", &eggs);

    printf("Takeaway? (1 = Yes, 0 = No): ");
    scanf("%d", &takeaway);

    rolex_cost = rolex * 2000;
    egg_cost = eggs * 500;

    if (takeaway == 1) {
        packing = 200;
}else {
    packing = 0;
}

    if (rolex >= 5) {
        discount = 1000;
}else {
    discount = 0;
}

total = rolex_cost + egg_cost + packing - discount;

    printf("\nRolex cost: %d\n", rolex_cost);
    printf("Egg cost: %d\n", egg_cost);
    printf("Packing: %d\n", packing);
    printf("Discont: %d\n", discount);
    printf("Total to pay: %d\n", total);

return 0;
}
