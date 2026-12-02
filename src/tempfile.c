#include <stdio.h>
#include <stdlib.h>
#include <string.h>

float persegi(float sisi)
{
    float luas = sisi * sisi;
    return luas;
}

float segitiga(float alas, float tinggi)
{
    float luas = 0.5f * alas * tinggi;
    return luas;
}

int main(int argc, char** argv)
{   
    if(argv[1] == NULL)
    {   
        printf("error, no input detected\n");
        return 1;
    }
    
    if(argc != 4)
    {   
        printf("insufficient input, try again with the format: [sisi] [alas] [tinggi]\n");
        return 1;
    }

    for(int i = 1; i < argc; i++)
    {   
        if(argv[i][0] == '\0')
        {   
            printf("error, empty input detected\n");
            return 1;
        }
        
        if(strspn(argv[i], "0123456789") != strlen(argv[i]))
        {
            printf("error, input contains alphabetical characters\n");
            return 1;
        }
    }

    float sisi = atof(argv[1]);
    float alas = atof(argv[2]);
    float tinggi = atof(argv[3]);

    float luas[2];

    luas[0] = persegi(sisi);
    luas[1] = segitiga(alas, tinggi);

    printf("luas persegi: %.2f\n", luas[0]);
    printf("luas segitiga: %.2f\n", luas[1]);

    return 0;
}