/*
 * XREFs of ??0DevicesPenSetDoubleClickActionModifier@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801C047C
 * Callers:
 *     ??$Make@VDevicesPenSetDoubleClickActionModifier@PenSettings@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDevicesPenSetDoubleClickActionModifier@PenSettings@SystemSettings@@@12@XZ @ 0x1801BEDFC (--$Make@VDevicesPenSetDoubleClickActionModifier@PenSettings@SystemSettings@@@Details@WRL@Microso.c)
 * Callees:
 *     ??0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801C021C (--0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::PenSettings::DevicesPenSetDoubleClickActionModifier *__fastcall SystemSettings::PenSettings::DevicesPenSetDoubleClickActionModifier::DevicesPenSetDoubleClickActionModifier(
        SystemSettings::PenSettings::DevicesPenSetDoubleClickActionModifier *this)
{
  SystemSettings::PenSettings::DevicesPenSetActionModifierBase::DevicesPenSetActionModifierBase(this);
  *((_DWORD *)this + 66) = 2;
  *(_QWORD *)this = &SystemSettings::PenSettings::DevicesPenSetDoubleClickActionModifier::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 25) = &SystemSettings::PenSettings::DevicesPenSetSingleClickActionModifier::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::CCallback'};
  *((_QWORD *)this + 29) = &SystemSettings::PenSettings::DevicesPenSetDoubleClickActionModifier::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<bool>::CCallback'};
  return this;
}
