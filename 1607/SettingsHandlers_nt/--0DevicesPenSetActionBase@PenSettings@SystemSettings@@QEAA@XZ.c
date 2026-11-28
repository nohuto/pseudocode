/*
 * XREFs of ??0DevicesPenSetActionBase@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801C01AC
 * Callers:
 *     ??0DevicesPenSetDoubleClickAction@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801C0414 (--0DevicesPenSetDoubleClickAction@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0DevicesPenSetLongPressAction@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801C0578 (--0DevicesPenSetLongPressAction@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0DevicesPenSetSingleClickAction@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801C06DC (--0DevicesPenSetSingleClickAction@PenSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18005519C (--0CListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::PenSettings::DevicesPenSetActionBase *__fastcall SystemSettings::PenSettings::DevicesPenSetActionBase::DevicesPenSetActionBase(
        SystemSettings::PenSettings::DevicesPenSetActionBase *this)
{
  SystemSettings::PenSettings::DevicesPenSetActionBase *result; // rax

  SystemSettings::DataModel::CListSetting::CListSetting(this);
  *((_DWORD *)this + 51) = 5;
  *(_QWORD *)this = &SystemSettings::PenSettings::DevicesPenSetActionBase::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  result = this;
  *((_BYTE *)this + 208) = 0;
  return result;
}
