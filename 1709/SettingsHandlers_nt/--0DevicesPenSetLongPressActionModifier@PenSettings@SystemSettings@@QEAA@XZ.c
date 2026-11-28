/*
 * XREFs of ??0DevicesPenSetLongPressActionModifier@PenSettings@SystemSettings@@QEAA@XZ @ 0x180192460
 * Callers:
 *     ??$Make@VDevicesPenSetLongPressActionModifier@PenSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDevicesPenSetLongPressActionModifier@PenSettings@SystemSettings@@@12@XZ @ 0x180191BD4 (--$Make@VDevicesPenSetLongPressActionModifier@PenSettings@SystemSettings@@$$V@Details@WRL@Micros.c)
 * Callees:
 *     ??0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801920BC (--0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::PenSettings::DevicesPenSetLongPressActionModifier *__fastcall SystemSettings::PenSettings::DevicesPenSetLongPressActionModifier::DevicesPenSetLongPressActionModifier(
        SystemSettings::PenSettings::DevicesPenSetLongPressActionModifier *this)
{
  SystemSettings::PenSettings::DevicesPenSetActionModifierBase::DevicesPenSetActionModifierBase(this);
  *((_DWORD *)this + 70) = 3;
  *(_QWORD *)this = &SystemSettings::PenSettings::DevicesPenSetSingleClickActionModifier::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 27) = &SystemSettings::PenSettings::DevicesPenSetSingleClickActionModifier::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::CCallback'};
  *((_QWORD *)this + 31) = &SystemSettings::PenSettings::DevicesPenSetDoubleClickActionModifier::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<bool>::CCallback'};
  return this;
}
