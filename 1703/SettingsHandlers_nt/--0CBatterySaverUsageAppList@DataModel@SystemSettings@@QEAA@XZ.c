/*
 * XREFs of ??0CBatterySaverUsageAppList@DataModel@SystemSettings@@QEAA@XZ @ 0x18009A72C
 * Callers:
 *     ??$Make@VCBatterySaverUsageAppList@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBatterySaverUsageAppList@DataModel@SystemSettings@@@12@XZ @ 0x1800986F4 (--$Make@VCBatterySaverUsageAppList@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 * Callees:
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180053504 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ??0?$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18005AB7C (--0-$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSetting.c)
 *     ?Register@?$CSingletonHelper@W4BatteryUsageCategory@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800994A8 (-Register@-$CSingletonHelper@W4BatteryUsageCategory@DataModel@SystemSettings@@@DataModel@SystemS.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CBatterySaverUsageAppList *__fastcall SystemSettings::DataModel::CBatterySaverUsageAppList::CBatterySaverUsageAppList(
        SystemSettings::DataModel::CBatterySaverUsageAppList *this)
{
  __int64 v2; // rcx

  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>((__int64)this);
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback::`vftable';
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 29) = (char *)this + 224;
  *((_QWORD *)this + 28) = (char *)this + 224;
  *(_QWORD *)this = &SystemSettings::DataModel::CBatterySaverUsageAppList::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CBatterySaverUsageAppList::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BatteryUsageCategory>::Register(
    v2,
    (__int64)this + 216);
  if ( (int)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton) >= 0 )
    *((_DWORD *)this + 62) = dword_180404708;
  *((_BYTE *)this + 252) = 1;
  return this;
}
