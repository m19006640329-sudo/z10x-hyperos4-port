#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <android-base/properties.h>

using std::string;

void property_override(string prop, string value)
{
    // 用 libbase 的 SetProperty 代替 bionic 私有的 __system_property_*（后者在
    // android 14 的 libc 里不再对外导出，链接会报 undefined symbol）
    android::base::SetProperty(prop, value);
}

void vendor_load_properties()
{
    string prop_partitions[] = {"", "vendor.", "odm."};
    for (const string &prop : prop_partitions)
    {
        property_override(string("ro.product.") + prop + string("brand"), "vivo");
        property_override(string("ro.product.") + prop + string("manufacturer"), "vivo");
        property_override(string("ro.product.") + prop + string("name"), "pd2445");
        property_override(string("ro.product.") + prop + string("device"), "pd2445");
        property_override(string("ro.product.") + prop + string("model"), "PD2445");
        property_override(string("ro.product.") + prop + string("marketname"), "iQOO Z10x");
        property_override(string("ro.product.") + prop + string("cert"), "PD2445");
    }
}
