/*
 * XREFs of ??0CCHSPinyinIME_CandidateWindowFontSize@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E53A8
 * Callers:
 *     ??$Make@VCCHSPinyinIME_CandidateWindowFontSize@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_CandidateWindowFontSize@DataModel@SystemSettings@@@12@XZ @ 0x1800DC1B4 (--$Make@VCCHSPinyinIME_CandidateWindowFontSize@DataModel@SystemSettings@@$$V@Details@WRL@Microso.c)
 * Callees:
 *     ??0CLanguageIMEListSettingBase@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EA6BC (--0CLanguageIMEListSettingBase@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180194A34 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontSize *__fastcall SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontSize::CCHSPinyinIME_CandidateWindowFontSize(
        SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontSize *this)
{
  SystemSettings::DataModel::CLanguageIMEListSettingBase::CLanguageIMEListSettingBase(this);
  *((_QWORD *)this + 34) = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback::`vftable';
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 36) = (char *)this + 280;
  *((_QWORD *)this + 35) = (char *)this + 280;
  *(_QWORD *)this = &SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontSize::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontSize::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontSize::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontSize::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 34) = &SystemSettings::DataModel::CCHSPinyinIME_CharacterSet::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(&g_CHSPinyinIMELogicSingleton);
  return this;
}
