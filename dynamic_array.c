#include "dynamic_array.h"
#include <stdlib.h>

DynamicArray da_init() {
  DynamicArray da = {NULL, 0, 0};
  return da;
}

int da_append(DynamicArray *da, void *item) {
  if (da->count >= da->capacity) {
    if (da->capacity == 0) {
      da->capacity = 256;
    } else {
      da->capacity *= 2;
    }
    void **new_items = realloc(da->items, da->capacity * sizeof(*da->items));

    if (new_items == NULL) {
      return -1;
    }
    da->items = new_items;
  }
  da->items[da->count++] = item;
  return 0;
}

void da_free(DynamicArray *da) {
  free(da->items);

  da->items = NULL;
  da->count = 0;
  da->capacity = 0;
}

void *da_pop(DynamicArray *da) {
  if (da->count == 0) {
    return NULL;
  }
  return da->items[--da->count];
}
