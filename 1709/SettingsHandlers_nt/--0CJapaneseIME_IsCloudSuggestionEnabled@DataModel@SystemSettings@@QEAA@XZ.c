/*
 * XREFs of ??0CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E9E58
 * Callers:
 *     ??$Make@VCJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1800E26B4 (--$Make@VCJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microso.c)
 * Callees:
 *     ??0CJapaneseIMEBoolSettingBase@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E9C70 (--0CJapaneseIMEBoolSettingBase@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled *__fastcall SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::CJapaneseIME_IsCloudSuggestionEnabled(
        SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled *this)
{
  SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::CJapaneseIMEBoolSettingBase(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::`vftable';
  return this;
}
