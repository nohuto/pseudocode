/*
 * XREFs of ??0StartMoreTilesEnabled@Start@SystemSettings@@QEAA@XZ @ 0x180235EA0
 * Callers:
 *     ??$Make@VStartMoreTilesEnabled@Start@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VStartMoreTilesEnabled@Start@SystemSettings@@@12@XZ @ 0x1802355F8 (--$Make@VStartMoreTilesEnabled@Start@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VStar.c)
 * Callees:
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x180010760 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::Start::StartMoreTilesEnabled *__fastcall SystemSettings::Start::StartMoreTilesEnabled::StartMoreTilesEnabled(
        SystemSettings::Start::StartMoreTilesEnabled *this)
{
  SystemSettings::Start::StartMoreTilesEnabled *result; // rax

  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(this);
  *((_DWORD *)this + 50) = 6;
  *(_QWORD *)this = &SystemSettings::Start::StartMoreTilesEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  result = this;
  *((_DWORD *)this + 51) = 8;
  return result;
}
