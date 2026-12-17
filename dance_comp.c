#include <stdio.h>

double calculate_fee(int category, int dance_type, int days_left, int *error) {
    *error = 0;
    double base = 0.0;

    if (category == 0) base = 10.0;
    else if (category == 1) base = 15.0;
    else if (category == 2) base = 20.0;
    else { *error = 1; return 0.0; }

    if (dance_type != 0 && dance_type != 1) {
        *error = 1;
        return 0.0;
    }

    if (days_left < 0) {
        *error = 1;
        return 0.0;
    }

    double total = base + (dance_type == 1 ? 5.0 : 0.0);

    if (days_left < 7) {
        total += 5.0;
    } else if (days_left >= 21) {
        total -= 5.0;
    }

    return total;
}

#ifndef UNIT_TEST
int main(int argc, char *argv[]) {
    if (argc != 4) {
        fprintf(stderr, "Usage: %s <category: 0-2> <dance_type: 0-1> <days_left: >=0>\n", argv[0]);
        return 1;
    }

    int category, dance_type, days_left;
    char extra;
    if (sscanf(argv[1], "%d%c", &category, &extra) != 1 ||
        sscanf(argv[2], "%d%c", &dance_type, &extra) != 1 ||
        sscanf(argv[3], "%d%c", &days_left, &extra) != 1) {
        fprintf(stderr, "Error: all inputs must be integers.\n");
        return 1;
    }

    int error = 0;
    double total = calculate_fee(category, dance_type, days_left, &error);
    if (error) {
        fprintf(stderr, "Error: invalid input values.\n");
        return 1;
    }

    printf("Registration fee: $%.2f\n", total);
    return 0;
}
#endif
