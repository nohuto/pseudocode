/*
 * XREFs of ??0CDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18005513C
 * Callers:
 *     ??0CCursorThicknessSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800550D4 (--0CCursorThicknessSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNarratorDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18006934C (--0CNarratorDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CTextToSpeechSpeedSetting@Speech@SystemSettings@@QEAA@XZ @ 0x1800F4A3C (--0CTextToSpeechSpeedSetting@Speech@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputMouseSetScrollLines@DataModel@SystemSettings@@QEAA@XZ @ 0x1801B4594 (--0CInputMouseSetScrollLines@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadSetCursorSpeed@Input@SystemSettings@@QEAA@XZ @ 0x1801B68CC (--0CInputTouchPadSetCursorSpeed@Input@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004CD48 (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CDwordRangeSetting *__fastcall SystemSettings::DataModel::CDwordRangeSetting::CDwordRangeSetting(
        SystemSettings::DataModel::CDwordRangeSetting *this)
{
  SystemSettings::DataModel::CDataSetting::CDataSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  return this;
}
