#include <stdio.h>
int main() {
    const int ROLEX=2000;
    const int EGG=500;
    const int PACKING=200;
    int num_rolex, extra_eggs, takeaway;
    int rolex_cost, egg_cost, packing_cost, total;
    printf("How many rolex? ");
    scanf("%d", &num_rolex);
        printf("How many extra_eggs?");
        scanf("%d", &extra_eggs);
        printf("Takeaway? (1 for yes, 0 for no): ");
        scanf("%d",&takeaway);
        rolex_cost=num_rolex* ROLEX;
        egg_cost=extra_eggs* EGG;
        packing_cost=takeaway* PACKING;
        total=rolex_cost + egg_cost + packing_cost;
        printf("/n---RECEIPT---\n");
        printf("Rolex cost: %d\n",rolex_cost);
        printf("Egg_cost:%d\n", egg_cost);
        printf("packing cost: %d\n", packing_cost);
        printf("TOTAL: %d\n",total);
        return 0;
}