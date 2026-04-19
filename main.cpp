#include <cstdio>
#include <cstring>
#include <clocale>
#define MaxUsers 100

struct Users {
    char name[50];
    int age;
    float height;
    float weight;
};

struct Users user[MaxUsers];
int UsersCad = 0; // contador global
//função pra mostra dados
void mostraDados(struct Users user) {
    printf("Usuario:%s\n", user.name);
    printf("Age:%d\n", user.age);
    printf("Height:%.2f\n", user.height);
    printf("Weight:%.2f\n", user.weight);
}

int main() {
    int opcs;
    char search[50];

    do {
        printf("===Cadastro===\n");
        printf("1. Cadastrar\n");
        printf("2. Listar Pessoas\n");
        printf("3. Buscar por nome\n");
        printf("4. Estatísticas\n");
        printf("0. sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcs);

        switch (opcs) {
            case 1:
                if (UsersCad < MaxUsers ) {
                    printf("Nome do usuario: ");
                    getchar();
                    fgets(user[UsersCad].name, 50, stdin);
                    user[UsersCad].name[strcspn(user[UsersCad].name, "\n")] = '\0';

                    printf("idade:");
                    scanf("%d", &user[UsersCad].age);

                    printf("Altura:");
                    scanf("%f", &user[UsersCad].height);

                    printf("Peso:");
                    scanf("%f", &user[UsersCad].weight);

                    UsersCad++;
                }
                break;
                case 2:
                printf("===Usuarios===\n");
                for (int i = 0; i < UsersCad; i++) {
                    printf("==================\n");
                    mostraDados(user[i]);
                    printf("==================\n");
                }
                break;
            case 3: {
                int encontrado = 0;
                printf("===Buscas===\n");
                printf("Buscar por: ");
                getchar();
                fgets(search, 50, stdin);
                search[strcspn(search, "\n")] = '\0';

                for (int i = 0; i < UsersCad; i++) {
                    printf("==============================\n");
                    if (strcmp(user[i].name, search) == 0) {
                        mostraDados(user[i]);
                        encontrado = 1;
                    }
                    printf("==============================\n");
                }
                if (!encontrado) {
                    printf("Usuario não encontrado\n");
                    break;
                }
            }
                break;
            case 4: {
                if (UsersCad == 0) {
                    printf("Nenhum usuario cadastrado\n");
                    break;
                }
                float somaIdade = 0;
                float maiorAltura = user[0].height;
                float maiorPeso = user[0].weight;
                int indiceMaisAlto = 0;
                int indiceMaisPesado = 0;
                int qtdIMC = 0;
                for (int i = 0; i < UsersCad; i++) {
                    somaIdade += user[i].age;
                }
                for (int i = 0; i < UsersCad; i++) {
                    if (user[i].height > maiorAltura) {
                        maiorAltura = user[i].height;
                        indiceMaisAlto = i;
                    }
                    if (user[i].weight > maiorPeso) {
                        maiorPeso = user[i].weight;
                        indiceMaisPesado = i;
                    }
                }

                float mediaIdade = 0;
                mediaIdade = somaIdade / UsersCad;

                float imc = 0;
                for (int i = 0; i < UsersCad; i++) {
                    imc = user[i].weight / (user[i].height * user[i].height);
                    if (imc > 25) {
                        qtdIMC++;

                    }
                }
                if (UsersCad == 0) {
                    printf("Nenhum usuario cadastrado\n");
                }
                printf("=================================================\n");
                printf("Media das idades:%.2f\n",mediaIdade);
                printf("A pessoa mais alta: %s com a altura: %.2f\n",user[indiceMaisAlto].name, user[indiceMaisAlto].height);
                printf("A pessoa mais pesada: %s com o peso: %.2f\n", user[indiceMaisPesado].name,user[indiceMaisPesado].weight );
                printf("Quantidade de pessoas com o Imc maior que 25:%d\n",qtdIMC);
                printf("==================================================\n");
            }
                break;
        }
    }while (opcs != 0);
    return 0;
}