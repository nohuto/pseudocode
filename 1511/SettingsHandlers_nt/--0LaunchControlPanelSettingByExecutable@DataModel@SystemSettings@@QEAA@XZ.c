/*
 * XREFs of ??0LaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@QEAA@XZ @ 0x18015A22C
 * Callers:
 *     ??$Make@VLaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@@12@XZ @ 0x180159E6C (--$Make@VLaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@@Details@WRL@Microsoft@.c)
 *     ??$Make@VCScreenSaverLink@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCScreenSaverLink@Personalization@SystemSettings@@@12@XZ @ 0x180165854 (--$Make@VCScreenSaverLink@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 * Callees:
 *     ??0CShellExecuteSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800BBF74 (--0CShellExecuteSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::LaunchControlPanelSettingByExecutable *__fastcall SystemSettings::DataModel::LaunchControlPanelSettingByExecutable::LaunchControlPanelSettingByExecutable(
        SystemSettings::DataModel::LaunchControlPanelSettingByExecutable *this)
{
  SystemSettings::DataModel::CShellExecuteSetting::CShellExecuteSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::LaunchControlPanelSettingByExecutable::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  return this;
}
