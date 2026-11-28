/*
 * XREFs of ??0CDefenderRealTimeProtection@DataModel@SystemSettings@@QEAA@XZ @ 0x180230070
 * Callers:
 *     ??$Make@VCDefenderRealTimeProtection@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDefenderRealTimeProtection@DataModel@SystemSettings@@@12@XZ @ 0x18022F6F0 (--$Make@VCDefenderRealTimeProtection@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 * Callees:
 *     ??0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ @ 0x180055068 (--0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetValue@CDefenderRealTimeProtection@DataModel@SystemSettings@@UEAA_NXZ @ 0x180231660 (-GetValue@CDefenderRealTimeProtection@DataModel@SystemSettings@@UEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CDefenderRealTimeProtection *__fastcall SystemSettings::DataModel::CDefenderRealTimeProtection::CDefenderRealTimeProtection(
        SystemSettings::DataModel::CDefenderRealTimeProtection *this)
{
  SystemSettings::DataModel::CBoolSetting_True::CBoolSetting_True(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CDefenderRealTimeProtection::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  SystemSettings::DataModel::CDefenderRealTimeProtection::GetValue(this);
  return this;
}
