#ifndef DYNAMIC_ARRAY_H
#define DYNAMIC_ARRAY_H 

#include <stddef.h>

typedef struct {
  void **items;
  size_t count;
  size_t capacity;

} DynamicArray;

DynamicArray da_init();

int da_append(DynamicArray *da, void *item);

void da_free(DynamicArray *da);

void *da_pop(DynamicArray *da);

#endif
