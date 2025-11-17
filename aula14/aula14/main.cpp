#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int escritaArquivo() {

    ofstream arquivo("dados.txt");

    if (!arquivo.is_open()) {
        cout << "Erro ao abrir o arquivo!" << endl;
        return 1;
    }

    arquivo << "Cachorros sao conhecidos por sua lealdade e por criarem lacos muito fortes com seus donos, podendo viver em media de 10 a 15 anos dependendo da raca." << endl;
    arquivo << "Eles possuem diferentes personalidades, podendo ser brincalhoes, protetores, tranquilos ou extremamente energeticos, e podem atingir velocidades de ate 45 km por hora dependendo do porte." << endl;
    arquivo << "Alem disso, cachorros sao capazes de perceber emocoes humanas e muitas vezes confortam seus tutores em momentos dificeis, sendo capazes de aprender mais de 100 comandos ou palavras." << endl;
    arquivo << "Em diversas culturas, os caes tambem desempenham papeis importantes, como companheiros de trabalho, guarda e ate auxilio terapeutico, participando de mais de 50 tipos de servicos diferentes." << endl;
    arquivo << "Independentemente da raca ou tamanho, a presenca de um cachorro pode tornar o dia mais leve e cheio de alegria, e estima-se que existam mais de 900 milhoes de caes no mundo." << endl;
    arquivo << "Cachorros sao legais, cachorros sao amorosos e cachorros sao doceis, e mais de 60% das familias no mundo ja tiveram ao menos um cachorro como animal de estimacao." << endl;



    arquivo.close();
    cout << "Arquivo escrito com sucesso!" << endl;
    return 0;
}

int leituraLinhasArquivo() {

    ifstream arquivo("dados.txt");
    string linha;
    int contador = 0;

    if (!arquivo.is_open()) {
        cout << "Erro ao abrir o arquivo!" << endl;
        return 1;
    }

    while (getline(arquivo, linha)) {
        contador++;
    }

    arquivo.close();

    cout << "O arquivo possui " << contador << " linhas." << endl;

    return 0;
}


int leituraPalavrasArquivo() {

    ifstream arquivo("dados.txt");
    string palavra;
    int qtdPalavra = 0;

    if (!arquivo.is_open()) {
        cout << "Erro ao abrir o arquivo!" << endl;
        return 1;
    }

    while (arquivo >> palavra) {
        std::cout << "Palavra lida: " << palavra << endl;
        qtdPalavra += 1;
    }

    cout << "Quntidade de palavras: " << qtdPalavra << endl;

    arquivo.close();
    return 0;

}

int encontrarPalavraEspecifico() {
    ifstream arquivo("dados.txt");
    string palavraUsuario;
    string linha;
    int contador = 0;

    if (!arquivo.is_open()) {
        cout << "Erro ao abrir o arquivo!" << endl;
        return 1;
    }

    cout << "Digite a palavra que deseja pesquisar: ";
    cin >> palavraUsuario;

    while (getline(arquivo, linha)) {
        if (linha.find(palavraUsuario) != string::npos) {
            contador++;
        }
    }

    arquivo.close();

    if (contador > 0) {
        cout << "A palavra " << palavraUsuario << " foi encontrada " << contador << " vezes no arquivo." << endl;
    }
    else {
        cout << "A palavra " << palavraUsuario << " nao foi encontrada no arquivo." << endl;
    }

    return 0;
}


int mostrarMaiorMenorNumero() {

    ifstream arquivo("dados.txt");

    if (!arquivo.is_open()) {
        cout << "Erro ao abrir o arquivo!" << endl;
        return 1;
    }

    string palavra;
    bool primeiroNumeroEncontrado = false;

    int menor = 0;
    int maior = 0;

    while (arquivo >> palavra) {

        string numero = "";

        // Extrai apenas digitos da palavra
        for (char c : palavra) {
            if (isdigit(c)) {
                numero += c;
            }
        }

 
        if (numero != "") {
            int valor = stoi(numero);

            if (!primeiroNumeroEncontrado) {
 
                menor = valor;
                maior = valor;
                primeiroNumeroEncontrado = true;
            }
            else {
                if (valor < menor) menor = valor;
                if (valor > maior) maior = valor;
            }
        }
    }

    arquivo.close();

    if (!primeiroNumeroEncontrado) {
        cout << "Nao foi encontrado nenhum numero no arquivo." << endl;
        return 0;
    }

    cout << "Maior numero encontrado: " << maior << endl;
    cout << "Menor numero encontrado: " << menor << endl;

    return 0;
}
int substituirPalavra() {

    ifstream arquivoLeitura("dados.txt");
    if (!arquivoLeitura.is_open()) {
        cout << "Erro ao abrir o arquivo para leitura!" << endl;
        return 1;
    }

    string conteudo = "";
    string linha;

    //lê todas as linhas do arquivo e junta tudo em uma única variável(conteudo) apenas para poder fazer a substituição de palavras de forma fácil.
    while (getline(arquivoLeitura, linha)) {
        conteudo += linha + "\n";
    }

    arquivoLeitura.close();

    string palavraAntiga = "cachorro";
    string palavraNova = "mingau";

    size_t pos = 0;
    while ((pos = conteudo.find(palavraAntiga, pos)) != string::npos) {
        conteudo.replace(pos, palavraAntiga.length(), palavraNova);
        pos += palavraNova.length();
    }

    ofstream arquivoEscrita("dados.txt");
    if (!arquivoEscrita.is_open()) {
        cout << "Erro ao abrir o arquivo para escrita!" << endl;
        return 1;
    }

    arquivoEscrita << conteudo;
    arquivoEscrita.close();

    cout << "Todas as ocorrencias de \"" << palavraAntiga << "\" foram substituidas por \"" << palavraNova << "\"." << endl;

    return 0;
}


int main() {
    cout << "Escrita do arquivo..." << endl << endl;
    escritaArquivo();
    cout << "Exercicio 1" << endl;
    leituraLinhasArquivo();
    cout << endl;
    cout << "Exercicio 2" << endl;
    leituraPalavrasArquivo();
    cout << endl;
    cout << "Exercicio 3" << endl;
    encontrarPalavraEspecifico();
    cout << endl;
    cout << "Exercicio 5" << endl;
    mostrarMaiorMenorNumero();
    cout << endl;
    cout << "Exercicio 6" << endl;
    substituirPalavra();
    cout << endl;

    return 0;
}

