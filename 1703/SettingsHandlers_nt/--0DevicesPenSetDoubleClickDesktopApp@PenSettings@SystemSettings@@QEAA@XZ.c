/*
 * XREFs of ??0DevicesPenSetDoubleClickDesktopApp@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801BA848
 * Callers:
 *     ??$Make@VDevicesPenSetDoubleClickDesktopApp@PenSettings@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDevicesPenSetDoubleClickDesktopApp@PenSettings@SystemSettings@@@12@XZ @ 0x1801B9B08 (--$Make@VDevicesPenSetDoubleClickDesktopApp@PenSettings@SystemSettings@@@Details@WRL@Microsoft@@.c)
 * Callees:
 *     ??0DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801BA680 (--0DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::PenSettings::DevicesPenSetDoubleClickDesktopApp *__fastcall SystemSettings::PenSettings::DevicesPenSetDoubleClickDesktopApp::DevicesPenSetDoubleClickDesktopApp(
        SystemSettings::PenSettings::DevicesPenSetDoubleClickDesktopApp *this)
{
  SystemSettings::PenSettings::DevicesPenSetDesktopAppBase::DevicesPenSetDesktopAppBase(this);
  *((_DWORD *)this + 66) = 2;
  *(_QWORD *)this = &SystemSettings::PenSettings::DevicesPenSetSingleClickDesktopApp::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::COptionalFeaturesInstallableEmpty::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDefenderUseWindowsDefender::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CActivationChangePK::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 26) = &SystemSettings::PenSettings::DevicesPenSetSingleClickDesktopApp::`vftable';
  return this;
}
