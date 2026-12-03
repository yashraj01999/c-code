// Online C compiler (editor)
// Write and run C online using this editor.

#include <stdio.h>

int main()
{
    int a = 10;
    int *p;

    p = &a;

    printf("Value = %d\n", a);
    printf("Address = %p\n", (void*)p);
    printf("Pointer value = %d", *p);

    return 0;
}