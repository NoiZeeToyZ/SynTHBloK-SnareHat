// SynTHBloK-SnareHat: registers this plugin's modules.
#include "plugin.hpp"

Plugin* pluginInstance;

extern Model* modelSynTHBloKSnareHat;

void init(Plugin* p) {
    pluginInstance = p;
    p->addModel(modelSynTHBloKSnareHat);
}
