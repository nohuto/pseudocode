/*
 * XREFs of ??0CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E8D38
 * Callers:
 *     ??$Make@VCCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1800E0DFC (--$Make@VCCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@$$V@Details@WRL.c)
 * Callees:
 *     ??0CCHSWubiIMEBoolSettingBase@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E7D64 (--0CCHSWubiIMEBoolSettingBase@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_IsSingleCharacterInputModeEnabled *__fastcall SystemSettings::DataModel::CCHSWubiIME_IsSingleCharacterInputModeEnabled::CCHSWubiIME_IsSingleCharacterInputModeEnabled(
        SystemSettings::DataModel::CCHSWubiIME_IsSingleCharacterInputModeEnabled *this)
{
  SystemSettings::DataModel::CCHSWubiIMEBoolSettingBase::CCHSWubiIMEBoolSettingBase(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CCHSWubiIME_IsSingleCharacterInputModeEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCHSWubiIME_IsSingleCharacterInputModeEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CCHSWubiIME_IsSingleCharacterInputModeEnabled::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CCHSWubiIME_IsSingleCharacterInputModeEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CCHSWubiIME_IsInvalidCodeWarningEnabled::`vftable';
  return this;
}
