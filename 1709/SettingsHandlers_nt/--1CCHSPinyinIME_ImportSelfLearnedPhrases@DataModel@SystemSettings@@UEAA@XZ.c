/*
 * XREFs of ??1CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EDC10
 * Callers:
 *     ??_ECCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F1680 (--_ECCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180117BFC (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::~CCHSPinyinIME_ImportSelfLearnedPhrases(
        SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 28) = &SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(&g_CHSPinyinIMELogicSingleton);
  SystemSettings::DataModel::CCHSPinyinIME_FileOpenPicker::~CCHSPinyinIME_FileOpenPicker(this);
}
