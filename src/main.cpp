#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>
using namespace geode::prelude;
class $modify(systemMenuLayer, MenuLayer){
bool init(){
  if (!MenuLayer::init()){
    return false;
  }
  //my code
  log::info("the mod is working");
  return true;
}
};
