#include <string>
#include "networking/IPv4Address.hpp"
#include "networking/MACAddress.hpp"

class Host {
private:
    std::string hostname;
    IPv4Address ipAddress;
    IPv4SubnetMask ipSubnetMask;
    IPv4DefaultGateway ipGateway;
    MACAddress macAddress;

public:
    





}