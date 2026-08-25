// joao pedro ribeiro santos
//rm : 570562
#include <stdio.h>

void dobrar(int *num)
{
    if (num != NULL)
    {
        *num = *num * 2;
    }
}

int main(void)
{

    int valor = 10;
    int *ponteiro = NULL;

    ponteiro = &valor;

    printf(" original: %d\n", valor);

    printf("Endereco valor: %p\n", (void *)&valor);

    printf("Endereco  ponteiro: %p\n", (void *)ponteiro);

    if (ponteiro != NULL)
    {
        printf("Valor acessado por ponteiro: %d\n", *ponteiro);
    }

    if (ponteiro != NULL)
    {
        *ponteiro = 50;
    }

    printf("Valor depois da alteracao: %d\n", valor);

    // 2

    int numero = 10;

    printf("Antes de dobrar: %d\n", numero);

    dobrar(&numero);

    printf("Depois de dobrar: %d\n", numero);

    // 3

    /*
    1. O que significa o operador "&" em:
       ponteiro = &valor;

       O operador & (operador endereço) pega o endereço da memória
       da variável valor.

       Esse endereço fica armazenado no ponteiro.
    */

    /*
    2. O que significa o operador "*" em:
       printf("%d", *ponteiro);

       Nesse caso, o * é o operador que acessa o conteúdo que está
       armazenado no endereço apontado por ponteiro.

       Portanto, *ponteiro significa:
       "o valor que está no endereço armazenado em ponteiro"
    */

    /*
    3. Qual é a diferença entre:
       ponteiro e *ponteiro

       ponteiro representa o endereço de memória armazenado no ponteiro.

       *ponteiro representa o conteúdo/valor existente nesse endereço.
    */

    /*
    4. Por que esta instrução altera a variável original?

       *ponteiro = 50;

       Porque ponteiro contém o endereço da variável valor.
    */

    /*
    5. Por que utilizamos:
       dobrar(&numero);

       e não simplesmente:
       dobrar(numero);

       Porque a função dobrar recebe um ponteiro para inteiro.

       Ela precisa receber o endereço de numero para poder modificar
       diretamente o conteúdo da variável original.

       O operador & obtém o endereço de numero.

       Se utilizássemos dobrar(numero), estaríamos passando apenas
       o valor de numero, e não seu endereço.
    */

    /*
    6. O que poderia acontecer se utilizássemos um ponteiro
       sem inicializá-lo?

       Um ponteiro não inicializado pode conter um endereço
       desconhecido (lixo).

       Se tentarmos acessar esse endereço usando *ponteiro,
       o programa pode travar ou apresentar um erro.
    */

    // Extra

    typedef struct
    {
        int rm;
        float nota;
    } Aluno;

    Aluno aluno = {1234, 7.0};
    Aluno *ponteiroAluno = &aluno;

    printf("\n--- Desafio ---\n");

    printf("RM: %d\n", ponteiroAluno->rm);
    printf("Nota original: %.1f\n", ponteiroAluno->nota);

    ponteiroAluno->nota = 9.5;

    printf("Nota depois de usar ponteiro->nota: %.1f\n",
           ponteiroAluno->nota);

    (*ponteiroAluno).nota = 9.5;
    printf("Nota depois de usar(*ponteiroAluno): %.1f\n",
           (*ponteiroAluno).nota);

    return 0;
}
