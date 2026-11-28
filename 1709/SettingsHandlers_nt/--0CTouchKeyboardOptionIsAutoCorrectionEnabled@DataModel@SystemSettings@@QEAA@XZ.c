/*
 * XREFs of ??0CTouchKeyboardOptionIsAutoCorrectionEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1800230E0
 * Callers:
 *     ??$MakeAndInitialize@VCTouchKeyboardOptionIsAutoCorrectionEnabled@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCTouchKeyboardOptionIsAutoCorrectionEnabled@DataModel@SystemSettings@@@Z @ 0x180022D40 (--$MakeAndInitialize@VCTouchKeyboardOptionIsAutoCorrectionEnabled@DataModel@SystemSettings@@V123.c)
 * Callees:
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x18000E860 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CTouchKeyboardOptionIsAutoCorrectionEnabled *__fastcall SystemSettings::DataModel::CTouchKeyboardOptionIsAutoCorrectionEnabled::CTouchKeyboardOptionIsAutoCorrectionEnabled(
        SystemSettings::DataModel::CTouchKeyboardOptionIsAutoCorrectionEnabled *this)
{
  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CTouchKeyboardOptionIsAutoCorrectionEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CTouchKeyboardOptionIsInsertPeriodEnabled::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::Accessibility::CBrailleBlinkingCursorSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CTouchKeyboardOptionIsSpellCheckEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CEyeControlStateSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  return this;
}
