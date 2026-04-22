#include <stdio.h>
#include "../inc/kv.h"

int main(){
    kv_t *table = kv_init(3);
    printf("%p", table);
    printf("%ld\n", table->capacity);
}
