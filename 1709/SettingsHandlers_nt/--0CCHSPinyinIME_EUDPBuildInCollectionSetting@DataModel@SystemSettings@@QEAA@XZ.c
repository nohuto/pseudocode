/*
 * XREFs of ??0CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E6424
 * Callers:
 *     ??$Make@VCCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800DD51C (--$Make@VCCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@$$V@Details@WRL@Mi.c)
 * Callees:
 *     ??0?$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180053848 (--0-$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSetting.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180194A34 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting *__fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting::CCHSPinyinIME_EUDPBuildInCollectionSetting(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting *this)
{
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>((__int64)this);
  *((_QWORD *)this + 29) = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback::`vftable';
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 31) = (char *)this + 240;
  *((_QWORD *)this + 30) = (char *)this + 240;
  *(_QWORD *)this = &SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 29) = &SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(&g_CHSPinyinIMELogicSingleton);
  return this;
}
