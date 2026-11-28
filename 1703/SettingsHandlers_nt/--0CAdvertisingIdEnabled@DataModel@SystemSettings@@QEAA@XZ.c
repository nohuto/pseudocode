/*
 * XREFs of ??0CAdvertisingIdEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1800BEAAC
 * Callers:
 *     ??$Make@VCAdvertisingIdEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAdvertisingIdEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1800BE9D4 (--$Make@VCAdvertisingIdEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@V.c)
 * Callees:
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x180013240 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEBGPEAW4AdvertisingIdStatus@1@PEAW4AdvertisingIdDisableReason@1@@Z @ 0x180229160 (-QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEBGPEAW4AdvertisingIdStatus@1@PEAW4Advertisi.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CAdvertisingIdEnabled *__fastcall SystemSettings::DataModel::CAdvertisingIdEnabled::CAdvertisingIdEnabled(
        SystemSettings::DataModel::CAdvertisingIdEnabled *this)
{
  AdvertisingIdHelpers *v2; // rcx
  enum AdvertisingIdHelpers::AdvertisingIdDisableReason *v3; // r9

  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CAdvertisingIdEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_DWORD *)this + 50) = 1;
  *((_DWORD *)this + 51) = 0;
  AdvertisingIdHelpers::QueryAdvertisingIdStatus(
    v2,
    (const unsigned __int16 *)this + 100,
    (SystemSettings::DataModel::CAdvertisingIdEnabled *)((char *)this + 204),
    v3);
  return this;
}
