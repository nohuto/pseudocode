/*
 * XREFs of ??0CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180240774
 * Callers:
 *     ??$Make@VCDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x180240410 (--$Make@VCDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@@D.c)
 * Callees:
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004CD48 (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *__fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::CDevicesRadialControllerAvailableGlobalTool(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *this)
{
  SystemSettings::DataModel::CDataSetting::CDataSetting(this);
  *(_QWORD *)this = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_DWORD *)this + 54) = -1;
  *((_DWORD *)this + 56) = 0;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 10) = (char *)this + 224;
  return this;
}
