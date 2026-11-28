/*
 * XREFs of ??0DevicesPenSetSingleClickAction@PenSettings@SystemSettings@@QEAA@XZ @ 0x180192550
 * Callers:
 *     ?CreateInstance@DevicesPenSetSingleClickAction@PenSettings@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180192FD0 (-CreateInstance@DevicesPenSetSingleClickAction@PenSettings@SystemSettings@@SAJPEBUSettingDBItem@.c)
 * Callees:
 *     ??0DevicesPenSetActionBase@PenSettings@SystemSettings@@QEAA@XZ @ 0x180192050 (--0DevicesPenSetActionBase@PenSettings@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::PenSettings::DevicesPenSetSingleClickAction *__fastcall SystemSettings::PenSettings::DevicesPenSetSingleClickAction::DevicesPenSetSingleClickAction(
        SystemSettings::PenSettings::DevicesPenSetSingleClickAction *this)
{
  SystemSettings::PenSettings::DevicesPenSetActionBase::DevicesPenSetActionBase(this);
  *((_DWORD *)this + 54) = 1;
  *(_QWORD *)this = &SystemSettings::PenSettings::DevicesPenSetLongPressAction::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  return this;
}
