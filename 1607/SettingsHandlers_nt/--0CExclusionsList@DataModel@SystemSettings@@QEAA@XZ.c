/*
 * XREFs of ??0CExclusionsList@DataModel@SystemSettings@@QEAA@XZ @ 0x1802333C8
 * Callers:
 *     ??$Make@VCExclusionsList@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExclusionsList@DataModel@SystemSettings@@@12@XZ @ 0x180232FEC (--$Make@VCExclusionsList@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCExclu.c)
 * Callees:
 *     ??0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18006F790 (--0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@I@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180234924 (-Register@-$CSingletonHelper@I@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CExclusionsList *__fastcall SystemSettings::DataModel::CExclusionsList::CExclusionsList(
        SystemSettings::DataModel::CExclusionsList *this)
{
  SystemSettings::DataModel::CCollectionSetting::CCollectionSetting(this);
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CSingletonHelper<unsigned int>::CCallback::`vftable';
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *(_QWORD *)this = &SystemSettings::DataModel::CExclusionsList::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CExclusionsList::`vftable';
  *((_WORD *)this + 120) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 248), 0, 0);
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<unsigned int>::Register(&qword_180451D40);
  return this;
}
