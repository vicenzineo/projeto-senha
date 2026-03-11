#include <iostream>
#include <random>
#include <string>
#include <sstream>

int main()
{
    int tamanho_senha;
    std::random_device seed;
    std::mt19937 gerador(seed());
    std::uniform_int_distribution<int> distribuicao_digitos(0, 9);
    std::string entrada;

    while (true)
    {
        std::cout << "Digite o número de dígitos para a senha: ";
        std::getline(std::cin, entrada);

        std::stringstream ss(entrada);
        char caractere_extra;

        if((ss >> tamanho_senha) && !(ss >> caractere_extra) && tamanho_senha > 0)
        {
            break;
        }

        std::cout << "Entrada inválida. Digite um número inteiro positivo.\n";
    }

    std::string senha(tamanho_senha, '0');

    for(int i = 0; i < tamanho_senha; ++i)
    {
        int digito_gerado = distribuicao_digitos(gerador);
        senha[i] = '0' + digito_gerado;
    }

    std::cout << "Senha: " << senha << "\n";

    return 0;
}