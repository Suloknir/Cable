#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

#define CABLE_MAX_COLUMN_WIDTH 30
#define CABLE_IMPLEMENTATION
#include "Cable.h"

int handle_error(void)
{
    fprintf(stderr, "ERR: Cable function returned with error\n");
    exit(EXIT_FAILURE);
}

int main(void)
{
    char *const headers[] = {"sizes", "weight", "some very long header", "names"};
    const size_t columns = sizeof(headers) / sizeof(*headers);
    
    char *const names[] = {"Steven", "Bob", "Arthur", "Anabelle", "Richard"};
    const int sizes[] = {10, 100, 1000, 10000, 100000};
    const int weights[] = {12, 0, 21938243, -75, -2332117};
    const int random[] = {-1, 23, 14, -0, 357};
    const size_t rows = sizeof(sizes) / sizeof(*sizes);

    void *data[columns];
    data[0] = (void *)sizes;
    data[1] = (void *)weights;
    data[2] = (void *)random;
    data[3] = (void *)names;
    printf("columns: %zu, rows: %zu\n", columns, rows);
    // print_table(columns, rows, headers, "ddds", data) && handle_error();
    // print_table(3, rows, headers, "ddd", data) && handle_error();
    print_table(3, rows, NULL, "ddd", data) && handle_error();
    return 0;
}
