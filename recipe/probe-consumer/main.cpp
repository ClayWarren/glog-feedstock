#include <glog/logging.h>
#include <iostream>
int main(int argc, char** argv) {
  google::InitGoogleLogging(argv[0]);
  FLAGS_logtostderr = true;
  LOG(INFO) << "Installed glog native consumer";
  google::FlushLogFiles(google::GLOG_INFO);
  google::ShutdownGoogleLogging();
  std::cout << "Installed glog initialization, logging and shutdown passed\n";
}
