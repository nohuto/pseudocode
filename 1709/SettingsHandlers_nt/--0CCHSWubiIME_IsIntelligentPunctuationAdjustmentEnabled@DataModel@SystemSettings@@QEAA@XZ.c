/*
 * XREFs of ??0CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E8C00
 * Callers:
 *     ??$Make@VCCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1800E0B38 (--$Make@VCCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@$$V@Det.c)
 * Callees:
 *     ??0CCHSWubiIMEBoolSettingBase@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E7D64 (--0CCHSWubiIMEBoolSettingBase@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled *__fastcall SystemSettings::DataModel::CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled::CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled(
        SystemSettings::DataModel::CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled *this)
{
  SystemSettings::DataModel::CCHSWubiIMEBoolSettingBase::CCHSWubiIMEBoolSettingBase(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::`vftable';
  return this;
}
