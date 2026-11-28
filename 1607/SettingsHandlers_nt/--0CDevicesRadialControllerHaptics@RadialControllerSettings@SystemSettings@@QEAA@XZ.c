/*
 * XREFs of ??0CDevicesRadialControllerHaptics@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180240B9C
 * Callers:
 *     ??$Make@VCDevicesRadialControllerHaptics@RadialControllerSettings@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerHaptics@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x180240558 (--$Make@VCDevicesRadialControllerHaptics@RadialControllerSettings@SystemSettings@@@Details@WRL@M.c)
 * Callees:
 *     ??0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ @ 0x180055068 (--0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::RadialControllerSettings::CDevicesRadialControllerHaptics *__fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerHaptics::CDevicesRadialControllerHaptics(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerHaptics *this)
{
  SystemSettings::DataModel::CBoolSetting_True::CBoolSetting_True(this);
  *(_QWORD *)this = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerHaptics::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  return this;
}
