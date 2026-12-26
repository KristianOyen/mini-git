#include <stdio.h>
#include <string.h>  
#include <sys/stat.h>

int main(int argc, char *argv[]) {
    if (argc != 2) {
        fprintf(stderr, "usage: %s init\n", argv[0]);
        return 1;
    }

    if (strcmp(argv[1], "init") == 0) {
        if (mkdir(".git-mini", 0755) != 0) {
            perror("mkdir");
            return 1;
        }
        printf("Initialized .git-mini\n");
    } else {
        fprintf(stderr, "unknown command: %s\n", argv[1]);
        return 1;
    }

    return 0;
}
