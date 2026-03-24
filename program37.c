#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *file;
    char nama[50], nim[15];
    float ipk;
    int count = 0;
    
    file = fopen("mahasiswa.txt", "r");
    
    if(file == NULL) {
        printf("File tidak ditemukan!");
        return 1;
    }
    
    printf("Daftar Mahasiswa:\n");
    
    while(fscanf(file, "%s %s %f", nama, nim, &ipk) != EOF) {
        count++;
        printf("%d. %s - %s (IPK: %.2f)\n", count, nama, nim, ipk);
    }
    
    printf("Total mahasiswa: %d\n", count);
    
    fclose(file);
    
    return 0;
}