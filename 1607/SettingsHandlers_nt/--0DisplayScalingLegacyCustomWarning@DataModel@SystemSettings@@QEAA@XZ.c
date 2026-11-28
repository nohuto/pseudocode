/*
 * XREFs of ??0DisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D4984
 * Callers:
 *     ??$Make@VDisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@@12@XZ @ 0x1800D44E4 (--$Make@VDisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-.c)
 * Callees:
 *     ??0DisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase@@@Z @ 0x1800D48CC (--0DisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase.c)
 */

SystemSettings::DataModel::DisplayScalingLegacyCustomWarning *__fastcall SystemSettings::DataModel::DisplayScalingLegacyCustomWarning::DisplayScalingLegacyCustomWarning(
        SystemSettings::DataModel::DisplayScalingLegacyCustomWarning *this,
        struct DisplayDataSingletonBase *a2)
{
  SystemSettings::DataModel::DisplayScalingLegacyCustomWarning::DisplayScalingLegacyCustomWarning(this, a2);
  *(_QWORD *)this = &SystemSettings::DataModel::DisplayScalingLegacyCustomWarning::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CAccountPictureCamera::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CAddExclusion::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CSetupPicturePassword::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::Taskbar::CustomizeTaskbarHelpLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::DisplayScalingLegacyCustomWarning::`vftable';
  return this;
}
