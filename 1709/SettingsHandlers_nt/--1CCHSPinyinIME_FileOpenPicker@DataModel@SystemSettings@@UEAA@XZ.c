/*
 * XREFs of ??1CCHSPinyinIME_FileOpenPicker@DataModel@SystemSettings@@UEAA@XZ @ 0x1800ED90C
 * Callers:
 *     _SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::CCHSPinyinIME_ImportSelfLearnedPhrases_::_1_::dtor$0 @ 0x1800E6E88 (_SystemSettings--DataModel--CCHSPinyinIME_ImportSelfLearnedPhrases--CCHSPinyinIME_ImportSelfLear.c)
 *     ??1CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EDC10 (--1CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::_CCHSPinyinIME_ImportSelfLearnedPhrases_::_1_::dtor$0 @ 0x1800EDC92 (_SystemSettings--DataModel--CCHSPinyinIME_ImportSelfLearnedPhrases--_CCHSPinyinIME_ImportSelfLea.c)
 *     ??_ECCHSPinyinIME_FileOpenPicker@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F1560 (--_ECCHSPinyinIME_FileOpenPicker@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall SystemSettings::DataModel::CCHSPinyinIME_FileOpenPicker::~CCHSPinyinIME_FileOpenPicker(
        SystemSettings::DataModel::CCHSPinyinIME_FileOpenPicker *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CCHSPinyinIME_FileOpenPicker::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDefenderUseWindowsDefender::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CActivationChangePK::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>((__int64)this);
}
