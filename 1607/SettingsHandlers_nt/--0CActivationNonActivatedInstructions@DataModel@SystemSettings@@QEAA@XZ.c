/*
 * XREFs of ??0CActivationNonActivatedInstructions@DataModel@SystemSettings@@QEAA@XZ @ 0x18006F234
 * Callers:
 *     ??$Make@VCActivationNonActivatedInstructions@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCActivationNonActivatedInstructions@DataModel@SystemSettings@@@12@XZ @ 0x18006D6EC (--$Make@VCActivationNonActivatedInstructions@DataModel@SystemSettings@@@Details@WRL@Microsoft@@Y.c)
 *     ??0CActivationTroubleshooterInstructions@DataModel@SystemSettings@@QEAA@XZ @ 0x18006F724 (--0CActivationTroubleshooterInstructions@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CActivationBenefitMessage@DataModel@SystemSettings@@QEAA@XZ @ 0x18006EB70 (--0CActivationBenefitMessage@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CActivationNonActivatedInstructions *__fastcall SystemSettings::DataModel::CActivationNonActivatedInstructions::CActivationNonActivatedInstructions(
        SystemSettings::DataModel::CActivationNonActivatedInstructions *this)
{
  SystemSettings::DataModel::CActivationBenefitMessage::CActivationBenefitMessage(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CActivationNonActivatedInstructions::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::COptionalFeaturesInstallableEmpty::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::FindMyDeviceOtherAdminsString::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Input::CInputPrecisionTouchPadText::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CDefenderExclusionString::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CDisplayStringSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 25) = &SystemSettings::DataModel::CActivationBenefitMessage::`vftable';
  return this;
}
