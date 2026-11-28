/*
 * XREFs of ??0CCHSPinyinIME_IsSmartFuzzyPinyinEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E7444
 * Callers:
 *     ??$Make@VCCHSPinyinIME_IsSmartFuzzyPinyinEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_IsSmartFuzzyPinyinEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1800DECFC (--$Make@VCCHSPinyinIME_IsSmartFuzzyPinyinEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Micro.c)
 * Callees:
 *     ??0?$CCHSPinyinIMEBoolSettingBase@VCNoCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E484C (--0-$CCHSPinyinIMEBoolSettingBase@VCNoCallback@-$CSingletonHelper@UIMENotification@@@DataModel@S.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_IsSmartFuzzyPinyinEnabled *__fastcall SystemSettings::DataModel::CCHSPinyinIME_IsSmartFuzzyPinyinEnabled::CCHSPinyinIME_IsSmartFuzzyPinyinEnabled(
        SystemSettings::DataModel::CCHSPinyinIME_IsSmartFuzzyPinyinEnabled *this)
{
  SystemSettings::DataModel::CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CNoCallback>::CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CNoCallback>(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CCHSPinyinIME_IsSmartFuzzyPinyinEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCHSPinyinIME_IsSmartFuzzyPinyinEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CCHSPinyinIME_IsSmartFuzzyPinyinEnabled::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CCHSPinyinIME_IsSmartFuzzyPinyinEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CCHSPinyinIME_IsCloudCandidateEnabled::`vftable';
  return this;
}
