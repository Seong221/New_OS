#include <stdio.h>


int main(int argc, char** argv)
{
    //defence disk image and file name we want to read
    if (argc < 3) {
        printf("Syntax: %s <disk image> <file name>\n", argv[0]);
        return -1;
    }

    return 0;
}
 