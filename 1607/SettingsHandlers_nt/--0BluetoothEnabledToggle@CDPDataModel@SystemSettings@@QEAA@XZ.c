/*
 * XREFs of ??0BluetoothEnabledToggle@CDPDataModel@SystemSettings@@QEAA@XZ @ 0x180092288
 * Callers:
 *     ??$Make@VBluetoothEnabledToggle@CDPDataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VBluetoothEnabledToggle@CDPDataModel@SystemSettings@@@12@XZ @ 0x180092058 (--$Make@VBluetoothEnabledToggle@CDPDataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 * Callees:
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x180010760 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetValue@BluetoothEnabledToggle@CDPDataModel@SystemSettings@@UEAA_NXZ @ 0x1800928A0 (-GetValue@BluetoothEnabledToggle@CDPDataModel@SystemSettings@@UEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::CDPDataModel::BluetoothEnabledToggle *__fastcall SystemSettings::CDPDataModel::BluetoothEnabledToggle::BluetoothEnabledToggle(
        SystemSettings::CDPDataModel::BluetoothEnabledToggle *this)
{
  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(this);
  *(_QWORD *)this = &SystemSettings::CDPDataModel::BluetoothEnabledToggle::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_BYTE *)this + 200) = SystemSettings::CDPDataModel::BluetoothEnabledToggle::GetValue(this);
  return this;
}
