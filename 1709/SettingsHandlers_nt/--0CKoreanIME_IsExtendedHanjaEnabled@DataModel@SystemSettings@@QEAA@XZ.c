/*
 * XREFs of ??0CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EA654
 * Callers:
 *     ??$Make@VCKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1800E3124 (--$Make@VCKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@.c)
 * Callees:
 *     ??0?$CKoreanIMEBoolSettingBase@VCNoCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E48EC (--0-$CKoreanIMEBoolSettingBase@VCNoCallback@-$CSingletonHelper@UIMENotification@@@DataModel@Syst.c)
 */

SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled *__fastcall SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled::CKoreanIME_IsExtendedHanjaEnabled(
        SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled *this)
{
  SystemSettings::DataModel::CKoreanIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CNoCallback>::CKoreanIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CNoCallback>(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::`vftable';
  return this;
}
