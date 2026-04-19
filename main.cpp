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
    printf("Age:%d\n", user.age);
    printf("Height:%.2f\n", user.height);
    printf("Weight:%.2f\n", user.weight);
}

int main() {
    int opcs;

    do {
        printf("===Cadastro===\n");
        printf("1. Cadastrar\n");
        printf("2. Listar Pessoas\n");
        printf("3. Buscar por nome\n");
        printf("4. Estatísticas\n");
        printf("5. sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcs);

        switch (opcs) {
            case 1:
                if (UsersCad < MaxUsers ) {
                    printf("Nome do usuario: ");
                    scanf("%s", user[UsersCad].name);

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
                    printf("%s\n", user[i].name);
                    mostraDados(user[i]);
                }
                break;

        }
    }while (opcs != 0);
    return 0;
}