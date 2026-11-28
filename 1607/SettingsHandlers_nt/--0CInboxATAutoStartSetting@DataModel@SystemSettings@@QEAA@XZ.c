/*
 * XREFs of ??0CInboxATAutoStartSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180068C80
 * Callers:
 *     ?CreateInstance@CInboxATAutoStartSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180068E30 (-CreateInstance@CInboxATAutoStartSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPE.c)
 * Callees:
 *     ??0CInBoxATBoolStateSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18006B684 (--0CInBoxATBoolStateSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CInboxATAutoStartSetting *__fastcall SystemSettings::DataModel::CInboxATAutoStartSetting::CInboxATAutoStartSetting(
        SystemSettings::DataModel::CInboxATAutoStartSetting *this)
{
  SystemSettings::DataModel::CInBoxATBoolStateSetting::CInBoxATBoolStateSetting(this);
  *((_DWORD *)this + 60) = 0;
  *(_QWORD *)this = &SystemSettings::DataModel::CInboxATAutoStartSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 25) = &SystemSettings::DataModel::CInBoxATBoolStateSetting::`vftable';
  return this;
}
