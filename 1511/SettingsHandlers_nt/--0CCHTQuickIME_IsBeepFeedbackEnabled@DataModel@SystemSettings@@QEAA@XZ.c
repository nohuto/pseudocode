/*
 * XREFs of ??0CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x18013308C
 * Callers:
 *     ??$Make@VCCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@@12@XZ @ 0x180130948 (--$Make@VCCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA.c)
 * Callees:
 *     ??0CCHTQuickIMEBoolSettingBase@DataModel@SystemSettings@@QEAA@XZ @ 0x180132E78 (--0CCHTQuickIMEBoolSettingBase@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTQuickIME_IsBeepFeedbackEnabled *__fastcall SystemSettings::DataModel::CCHTQuickIME_IsBeepFeedbackEnabled::CCHTQuickIME_IsBeepFeedbackEnabled(
        SystemSettings::DataModel::CCHTQuickIME_IsBeepFeedbackEnabled *this)
{
  SystemSettings::DataModel::CCHTQuickIMEBoolSettingBase::CCHTQuickIMEBoolSettingBase(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CCHTQuickIME_IsBeepFeedbackEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCHTQuickIME_IsBeepFeedbackEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  return this;
}
