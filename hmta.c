//How much to allocate?
char *ot0(const char *const str) {
    //The (char*) means "treat malloc's return 
    //as an address to identify a char"
    char *ret = (char*)malloc(//how much//);
    //your code
    return ret;
    }
//How much memory do I need?
char c;
printf("c size: %ld\n", sizeof(c));

//enough room to copy "array"
int array[10];
int *p2a = malloc(sizeof(int)*10);

//enough room for 10 floats
float *p2f = (float*)malloc(sizeof(float*10))

//this is (usually) wrong
//asks for length of the pointer
//instead of string length
char *strFunc(char *str) { 
    char *copy = (char*)malloc(sizeof(str));
}
//22) Describe the data type of "words" declared like this:
char *words[5];

//Pointer to an array of chars
(char *words)[5]
//An array of 5 pointers to a char
//Might be useful to have an array of pointers
char word[5];
f(word);

//Pointer to an array of 5 chars
//Words can already be used as pointers to words
char *(words[5]);

//2d array vs p2p
int a[4][2];
int **b;
