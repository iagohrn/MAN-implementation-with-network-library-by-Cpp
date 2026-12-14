#include <cstdint>
#include <string>
#include <array>

class IPv4Address {
private:
    std::array<uint8_t, 4> octets;

public:
    IPv4Address(
        uint8_t a,
        uint8_t b,
        uint8_t c,
        uint8_t d
    ); //quatro octetos de 8 bits (em inteiros)


    std::string toString() const; //converte o array de int para string.
    std::bool isValid() bool; //verifica se o IP é válido.
    IPv4Address addIPv4(int a, int b, int c, int d); //adiciona um endereço ipv4
    IPv4Address getClassfulSubnetMask() const; //método para calcular mascara de subrede baseado no IP (utilizando CLASSFUL).


      
};