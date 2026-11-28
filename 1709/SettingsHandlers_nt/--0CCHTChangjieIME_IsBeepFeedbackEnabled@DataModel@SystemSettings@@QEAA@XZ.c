/*
 * XREFs of ??0CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E973C
 * Callers:
 *     ??$Make@VCCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1800E1D08 (--$Make@VCCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microso.c)
 * Callees:
 *     ??0CCHTChangjieIMEBoolSettingBase@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E94E8 (--0CCHTChangjieIMEBoolSettingBase@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTChangjieIME_IsBeepFeedbackEnabled *__fastcall SystemSettings::DataModel::CCHTChangjieIME_IsBeepFeedbackEnabled::CCHTChangjieIME_IsBeepFeedbackEnabled(
        SystemSettings::DataModel::CCHTChangjieIME_IsBeepFeedbackEnabled *this)
{
  SystemSettings::DataModel::CCHTChangjieIMEBoolSettingBase::CCHTChangjieIMEBoolSettingBase(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CCHTChangjieIME_IsBeepFeedbackEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCHTChangjieIME_IsBeepFeedbackEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CCHTChangjieIME_IsBeepFeedbackEnabled::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CCHTChangjieIME_IsBeepFeedbackEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::`vftable';
  return this;
}
