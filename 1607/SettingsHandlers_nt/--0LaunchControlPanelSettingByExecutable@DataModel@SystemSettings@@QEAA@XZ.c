/*
 * XREFs of ??0LaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@QEAA@XZ @ 0x180187230
 * Callers:
 *     ??$Make@VLaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@@12@XZ @ 0x180186894 (--$Make@VLaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@@Details@WRL@Microsoft@.c)
 *     ??0CScreenSaverLink@Personalization@SystemSettings@@QEAA@XZ @ 0x180195DD8 (--0CScreenSaverLink@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CShellExecuteSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B9D80 (--0CShellExecuteSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::LaunchControlPanelSettingByExecutable *__fastcall SystemSettings::DataModel::LaunchControlPanelSettingByExecutable::LaunchControlPanelSettingByExecutable(
        SystemSettings::DataModel::LaunchControlPanelSettingByExecutable *this)
{
  SystemSettings::DataModel::CShellExecuteSetting::CShellExecuteSetting(this);
  *((_DWORD *)this + 48) = 2;
  *(_QWORD *)this = &SystemSettings::DataModel::LaunchControlPanelSettingByExecutable::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CAccountPictureCamera::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CAddExclusion::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CSetupPicturePassword::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::Taskbar::CustomizeTaskbarHelpLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  return this;
}
