#include <iostream>
#include <cstring>
using namespace std; 

struct Livro {
    int numero;
    char nome[50], nomea[50];
    float qtd;
};

int main() {
    struct Livro livros[100];
    int totalLivros = 0; 
    int opcao;

    do {
        cout << "\n===== Biblioteca =====" << endl;
        cout << "1 - Cadastrar livro" << endl;
        cout << "2 - Listar livros" << endl;
        cout << "3 - Alugar/Devolver" << endl;
        cout << "4 - Buscar titulo" << endl;
        cout << "0 - Sair" << endl;
        cout << "Escolha uma opcao: "; 
        cin >> opcao;

        switch (opcao) {
        
       case 1:
        if (totalLivros < 100) {
        cout << "===== Cadastrar livro =====" << endl;
        cin.ignore();
                
        cout << "Nome do Livro:" << endl;
        cin.getline(livros[totalLivros].nome, 50); 
                
        cout << "Nome do Autor:" << endl;
        cin.getline(livros[totalLivros].nomea, 50);
                
        cout << "Numero do livro:" << endl;
        cin >> livros[totalLivros].numero;
                
        cout << "Quantidade de livros:" << endl;
        cin >> livros[totalLivros].qtd;

        totalLivros++; 
        cout << "Registro criado com sucesso!" << endl;
                
        } 
        else {
        cout << "Biblioteca cheia!" << endl;
        }
                break;

        case 2:
        
        cout << "===== Listar livros =====" << endl;
                
        if (totalLivros == 0) {
        
            cout << "Nenhum livro encontrado!" << endl;
                } 
        else {
        for (int i = 0; i < totalLivros; i++) {
        
        cout << "ID: " << i + 1 << endl;
        cout << "Nome: " << livros[i].nome << endl;
        cout << "Autor: " << livros[i].nomea << endl;
        cout << "Quantidade: " << livros[i].qtd << endl;
        cout << "-----------------------" << endl;
                    }
                }
                break;

        case 3:
        if (totalLivros == 0) {
        cout << "Nenhum livro cadastrado para alugar ou devolver!" << endl;
    } 
     
        else {
        int id, acao;
        cout << "===== Alugar / Devolver =====" << endl;
        
  
        for (int i = 0; i < totalLivros; i++) {
        cout << i + 1 << " - " << livros[i].nome << " (Qtd: " << livros[i].qtd << ")" << endl;
        }

        cout << "\nDigite o ID do livro: ";
        cin >> id;


        int indice = id - 1;

        if (indice >= 0 && indice < totalLivros) {
        cout << "1 - Alugar\n2 - Devolver\nEscolha: ";
        cin >> acao;

        if (acao == 1) { 
        
            if (livros[indice].qtd > 0) {
        
            livros[indice].qtd--;
        cout << "Sucesso! Restam " << livros[indice].qtd << " exemplares." << endl;
                }
        else {
        cout << "Estoque esgotado!" << endl;
                }
            } 
        else if (acao == 2) { 
        
        livros[indice].qtd++;
        
        cout << "Sucesso! Agora temos " << livros[indice].qtd << " exemplares." << endl;
            } else
        {
        cout << "Opcao invalida!" << endl;
            }
        } 
        else {
        cout << "ID invalido!" << endl;
        }
    }
    break;
        case 4:
        
        if (totalLivros == 0) {
        
            cout << "Nenhum livro cadastrado!" << endl;
                } 
        else {
        
            char busca[50];
        
            bool achou = false;
       
            cin.ignore();
        
            cout << "Digite o nome para buscar: ";
            cin.getline(busca, 50);

        for (int i = 0; i < totalLivros; i++) {
        
            if (strcmp(busca, livros[i].nome) == 0) {
        
                cout << "Livro encontrado! Autor: " << livros[i].nomea << " | Qtd: " << livros[i].qtd << endl;
        
                achou = true;
        
                break; 
                        }
                    }
        if (!achou) cout << "Livro nao encontrado." << endl;
                }
                break;
        }
    } while (opcao != 0);

    return 0; 
}