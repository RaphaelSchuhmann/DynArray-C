// Example usage
// DynArr a;
// initArray(&a, 5, sizeof(int));
// for (int i = 0; i < 5; i++) {
//     push(&a, &i);
// }
// if (is_empty(&a)) {
//     printf("Stack empty");
// }
// int *stack = (int*)a.arr;
// for (int i = 0; i < a.used; i++) {
//     printf("%d\n", stack[i]);
// }
// freeArray(&a);

#include "stack.h"
#include <stdlib.h>

void push(DynArr *a, void *item) {
    insertArray(a, item);
}

void pop(DynArr *a) {
    removeItem(a, a->used - 1);
}

void *peek(DynArr *a) {
    if (a->used == 0) return NULL;
    return (char *)a->arr + (a->used - 1) * a->type_size;
}

bool is_empty(DynArr *a) {
    return a->used == 0 ? true : false;
}