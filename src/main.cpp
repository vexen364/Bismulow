#include <Geode/Geode.hpp>
#include <Geode/modify/CCDirector.hpp>

using namespace geode::prelude;

class $modify(BU_CCDirector, cocos2d::CCDirector) {
    void setAnimationInterval(double interval) {
        auto enabled = Mod::get()->getSettingValue<bool>("enabled");
        auto fps = Mod::get()->getSettingValue<int64_t>("target-fps");

        if (enabled && fps >= 30 && fps <= 5000) {
            interval = 1.0 / static_cast<double>(fps);
        }

        CCDirector::setAnimationInterval(interval);
    }
};

$on_mod(Loaded) {
    log::info("Bismuth Universal loaded.");
}
