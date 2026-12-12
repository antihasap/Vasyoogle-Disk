#ifndef VASYOOGLE_SERVER_TCP_SERVER_H_
#define VASYOOGLE_SERVER_TCP_SERVER_H_

#include <cstdint>

#include "vasyoogle/logging/logger.h"
#include "vasyoogle/storage/file_storage.h"

namespace vasyoogle::server {

class TcpServer {
public:
    TcpServer(storage::FileStorage& storage, logging::Logger& logger);
    int Run(std::uint16_t port);

private:
    storage::FileStorage& storage_;
    logging::Logger& logger_;
};

}  // namespace vasyoogle::server

#endif  // VASYOOGLE_SERVER_TCP_SERVER_H_
