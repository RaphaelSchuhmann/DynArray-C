#include "dynarray.h"
#include <stdbool.h>

#ifndef STACK_H
#define STACK_H

void push(DynArr *a, void *item);
void pop(DynArr *a);
void *peek(DynArr *a);
bool is_empty(DynArr *a);

#endif