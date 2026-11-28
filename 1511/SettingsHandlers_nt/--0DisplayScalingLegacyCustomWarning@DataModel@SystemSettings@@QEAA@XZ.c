/*
 * XREFs of ??0DisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@QEAA@XZ @ 0x1800CF99C
 * Callers:
 *     ??$Make@VDisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@@12@XZ @ 0x1800CF4E8 (--$Make@VDisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-.c)
 * Callees:
 *     ??0DisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase@@@Z @ 0x1800CF8F8 (--0DisplayScalingLegacyCustomWarning@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase.c)
 */

SystemSettings::DataModel::DisplayScalingLegacyCustomWarning *__fastcall SystemSettings::DataModel::DisplayScalingLegacyCustomWarning::DisplayScalingLegacyCustomWarning(
        SystemSettings::DataModel::DisplayScalingLegacyCustomWarning *this,
        struct DisplayDataSingletonBase *a2)
{
  SystemSettings::DataModel::DisplayScalingLegacyCustomWarning::DisplayScalingLegacyCustomWarning(this, a2);
  *(_QWORD *)this = &SystemSettings::DataModel::DisplayScalingLegacyCustomWarning::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 24) = &SystemSettings::DataModel::DisplayScalingLegacyCustomWarning::`vftable';
  return this;
}
