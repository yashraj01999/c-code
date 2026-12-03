// Online C compiler (editor)
// Write and run C online using this editor.

    #include <stdio.h>

int main()
{
    FILE *fp;
    char text[100];

    fp = fopen("test.txt", "w");

    fprintf(fp, "Hello C Programming");
    fclose(fp);

    fp = fopen("test.txt", "r");

    fgets(text, 100, fp);

    printf("File Data: %s", text);

    fclose(fp);

    return 0;
}