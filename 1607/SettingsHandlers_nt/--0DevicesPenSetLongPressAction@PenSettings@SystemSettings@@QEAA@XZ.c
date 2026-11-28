/*
 * XREFs of ??0DevicesPenSetLongPressAction@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801C0578
 * Callers:
 *     ??$Make@VDevicesPenSetLongPressAction@PenSettings@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDevicesPenSetLongPressAction@PenSettings@SystemSettings@@@12@XZ @ 0x1801BEFCC (--$Make@VDevicesPenSetLongPressAction@PenSettings@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-.c)
 * Callees:
 *     ??0DevicesPenSetActionBase@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801C01AC (--0DevicesPenSetActionBase@PenSettings@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::PenSettings::DevicesPenSetLongPressAction *__fastcall SystemSettings::PenSettings::DevicesPenSetLongPressAction::DevicesPenSetLongPressAction(
        SystemSettings::PenSettings::DevicesPenSetLongPressAction *this)
{
  SystemSettings::PenSettings::DevicesPenSetActionBase::DevicesPenSetActionBase(this);
  *((_DWORD *)this + 50) = 3;
  *(_QWORD *)this = &SystemSettings::PenSettings::DevicesPenSetLongPressAction::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  return this;
}
