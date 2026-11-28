/*
 * XREFs of ??1CBatterySaverAppBGCapabilityControl@DataModel@SystemSettings@@UEAA@XZ @ 0x18004E1B4
 * Callers:
 *     ??_GCBatterySaverAppBGCapabilityControl@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004EAD0 (--_GCBatterySaverAppBGCapabilityControl@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@W4WiFiSenseNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180049FC0 (-Unregister@-$CSingletonHelper@W4WiFiSenseNotificationType@DataModel@SystemSettings@@@DataModel@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CBatterySaverAppBGCapabilityControl::~CBatterySaverAppBGCapabilityControl(
        SystemSettings::DataModel::CBatterySaverAppBGCapabilityControl *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CBatterySaverAppBGCapabilityControl::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::CBatterySaverAppBGCapabilityControl::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::WiFiSenseNotificationType>::Unregister(
    (__int64)&SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
    (_QWORD *)this + 23);
  SystemSettings::DataModel::CBoolSetting::~CBoolSetting(this);
}
