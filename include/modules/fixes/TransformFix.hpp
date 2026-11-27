#pragma once

#include "module/Module.hpp"
#include <Geode/modify/GJTransformControl.hpp>

class $module(TransformFix) {
    bool onToggled(bool state);
};

class $modify(TFGJTransformControl, GJTransformControl) {
    $registerHooks(TransformFix);

#ifndef GEODE_IS_IOS
    void scaleButtons(float scale);
#endif
    void updateButtons(bool transform, bool skew);
};