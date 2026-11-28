/*
 * XREFs of ??0CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801C3284
 * Callers:
 *     ?CreateInstance@CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@0HPEAPEAV123@@Z @ 0x1801C3CC0 (-CreateInstance@CDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSetti.c)
 * Callees:
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180049798 (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *__fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::CDevicesRadialControllerAvailableGlobalTool(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool *this)
{
  SystemSettings::DataModel::CDataSetting::CDataSetting(this);
  *(_QWORD *)this = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_DWORD *)this + 58) = -1;
  *((_DWORD *)this + 60) = 0;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 12) = (char *)this + 240;
  return this;
}
