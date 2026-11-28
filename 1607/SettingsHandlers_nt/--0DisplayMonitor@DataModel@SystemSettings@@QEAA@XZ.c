/*
 * XREFs of ??0DisplayMonitor@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D6D5C
 * Callers:
 *     ??$Make@VDisplayMonitor@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDisplayMonitor@DataModel@SystemSettings@@@12@XZ @ 0x1800D6C24 (--$Make@VDisplayMonitor@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VDisplay.c)
 * Callees:
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004CD48 (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::DisplayMonitor *__fastcall SystemSettings::DataModel::DisplayMonitor::DisplayMonitor(
        SystemSettings::DataModel::DisplayMonitor *this)
{
  SystemSettings::DataModel::CDataSetting::CDataSetting(this);
  *((_DWORD *)this + 50) = 0;
  *((_QWORD *)this + 26) = &g_DisplayDataSingleton;
  *((_QWORD *)this + 10) = &SystemSettings::DataModel::DisplayMonitor::s_handlerData;
  *(_QWORD *)this = &SystemSettings::DataModel::DisplayMonitor::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  return this;
}
