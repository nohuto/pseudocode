/*
 * XREFs of ??0CShareHistoryCountSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C3C24
 * Callers:
 *     ??$Make@VCShareHistoryCountSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCShareHistoryCountSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800C36C8 (--$Make@VCShareHistoryCountSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18001304C (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ??0CListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18005BDA0 (--0CListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CShareHistoryCountSetting *__fastcall SystemSettings::DataModel::CShareHistoryCountSetting::CShareHistoryCountSetting(
        SystemSettings::DataModel::CShareHistoryCountSetting *this)
{
  SystemSettings::DataModel::CListSetting::CListSetting(this);
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 27) = (char *)this + 208;
  *((_QWORD *)this + 26) = (char *)this + 208;
  *(_QWORD *)this = &SystemSettings::DataModel::CShareHistoryCountSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 25) = &SystemSettings::DataModel::CShareHistoryCountSetting::`vftable';
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
    (char *)&SystemSettings::DataModel::g_ShareEnabledSingleton,
    (__int64)this + 200);
  return this;
}
