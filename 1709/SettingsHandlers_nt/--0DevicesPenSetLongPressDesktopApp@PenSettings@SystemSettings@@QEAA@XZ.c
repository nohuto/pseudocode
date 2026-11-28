/*
 * XREFs of ??0DevicesPenSetLongPressDesktopApp@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801924E0
 * Callers:
 *     ??$Make@VDevicesPenSetLongPressDesktopApp@PenSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDevicesPenSetLongPressDesktopApp@PenSettings@SystemSettings@@@12@XZ @ 0x180191CAC (--$Make@VDevicesPenSetLongPressDesktopApp@PenSettings@SystemSettings@@$$V@Details@WRL@Microsoft@.c)
 * Callees:
 *     ??0DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801921C4 (--0DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::PenSettings::DevicesPenSetLongPressDesktopApp *__fastcall SystemSettings::PenSettings::DevicesPenSetLongPressDesktopApp::DevicesPenSetLongPressDesktopApp(
        SystemSettings::PenSettings::DevicesPenSetLongPressDesktopApp *this)
{
  SystemSettings::PenSettings::DevicesPenSetDesktopAppBase::DevicesPenSetDesktopAppBase(this);
  *((_DWORD *)this + 70) = 3;
  *(_QWORD *)this = &SystemSettings::PenSettings::DevicesPenSetSingleClickDesktopApp::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDefenderUseWindowsDefender::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CActivationChangePK::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 28) = &SystemSettings::PenSettings::DevicesPenSetSingleClickDesktopApp::`vftable';
  return this;
}
