/*
 * XREFs of ??_EBackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180176380
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRegBoolSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E8AA4 (--1CRegBoolSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?Unregister@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180180CB4 (-Unregister@-$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataMod.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery *__fastcall SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery::`vector deleting destructor'(
        SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 25) = &SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::Unregister(
    this,
    (char *)this + 200);
  SystemSettings::DataModel::CRegBoolSetting::~CRegBoolSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
