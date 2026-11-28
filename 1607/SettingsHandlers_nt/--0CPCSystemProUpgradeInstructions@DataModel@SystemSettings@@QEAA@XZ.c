/*
 * XREFs of ??0CPCSystemProUpgradeInstructions@DataModel@SystemSettings@@QEAA@XZ @ 0x18006FCCC
 * Callers:
 *     ??$Make@VCPCSystemProUpgradeInstructions@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPCSystemProUpgradeInstructions@DataModel@SystemSettings@@@12@XZ @ 0x18006DEEC (--$Make@VCPCSystemProUpgradeInstructions@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV.c)
 * Callees:
 *     ??0CPCSystemProUpgradeMessage@DataModel@SystemSettings@@QEAA@XZ @ 0x18006FD38 (--0CPCSystemProUpgradeMessage@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CPCSystemProUpgradeInstructions *__fastcall SystemSettings::DataModel::CPCSystemProUpgradeInstructions::CPCSystemProUpgradeInstructions(
        SystemSettings::DataModel::CPCSystemProUpgradeInstructions *this)
{
  SystemSettings::DataModel::CPCSystemProUpgradeMessage::CPCSystemProUpgradeMessage(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CPCSystemProUpgradeInstructions::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::COptionalFeaturesInstallableEmpty::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::FindMyDeviceOtherAdminsString::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Input::CInputPrecisionTouchPadText::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CDefenderExclusionString::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CDisplayStringSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 25) = &SystemSettings::DataModel::CPCSystemProUpgradeMessage::`vftable';
  return this;
}
