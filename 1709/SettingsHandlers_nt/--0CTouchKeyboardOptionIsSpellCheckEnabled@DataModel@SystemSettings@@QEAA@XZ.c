/*
 * XREFs of ??0CTouchKeyboardOptionIsSpellCheckEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180023298
 * Callers:
 *     ??$MakeAndInitialize@VCTouchKeyboardOptionIsSpellCheckEnabled@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCTouchKeyboardOptionIsSpellCheckEnabled@DataModel@SystemSettings@@@Z @ 0x180022FFC (--$MakeAndInitialize@VCTouchKeyboardOptionIsSpellCheckEnabled@DataModel@SystemSettings@@V123@$$V.c)
 * Callees:
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x18000E860 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CTouchKeyboardOptionIsSpellCheckEnabled *__fastcall SystemSettings::DataModel::CTouchKeyboardOptionIsSpellCheckEnabled::CTouchKeyboardOptionIsSpellCheckEnabled(
        SystemSettings::DataModel::CTouchKeyboardOptionIsSpellCheckEnabled *this)
{
  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CTouchKeyboardOptionIsSpellCheckEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CTouchKeyboardOptionIsInsertPeriodEnabled::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::Accessibility::CBrailleBlinkingCursorSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CTouchKeyboardOptionIsSpellCheckEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CEyeControlStateSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  return this;
}
