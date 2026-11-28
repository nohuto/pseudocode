/*
 * XREFs of ??0CRadioInstanceList@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D0BCC
 * Callers:
 *     ??$Make@VCRadioInstanceList@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRadioInstanceList@DataModel@SystemSettings@@@12@XZ @ 0x1801D04A4 (--$Make@VCRadioInstanceList@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCRa.c)
 * Callees:
 *     ??0CRadioInstanceListBase@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D0C64 (--0CRadioInstanceListBase@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Initialize@CRadioInstanceList@DataModel@SystemSettings@@MEAAJXZ @ 0x1801D3050 (-Initialize@CRadioInstanceList@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?Register@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801D4968 (-Register@-$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CRadioInstanceList *__fastcall SystemSettings::DataModel::CRadioInstanceList::CRadioInstanceList(
        SystemSettings::DataModel::CRadioInstanceList *this)
{
  __int64 v2; // rcx

  SystemSettings::DataModel::CRadioInstanceListBase::CRadioInstanceListBase(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CRadioInstanceList::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 25) = &SystemSettings::DataModel::CRadioInstanceList::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::Register(v2);
  SystemSettings::DataModel::CRadioInstanceList::Initialize(this);
  return this;
}
