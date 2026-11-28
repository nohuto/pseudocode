/*
 * XREFs of ??0CMagnifierTrackingInfoText@DataModel@SystemSettings@@QEAA@XZ @ 0x18007A044
 * Callers:
 *     ??$Make@VCMagnifierTrackingInfoText@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMagnifierTrackingInfoText@DataModel@SystemSettings@@@12@XZ @ 0x180079D90 (--$Make@VCMagnifierTrackingInfoText@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 * Callees:
 *     ??0CDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18006A4D4 (--0CDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInLensMode @ 0x18007AE54 (SystemSettings--DataModel--_anonymous_namespace_--IsMagnifierInLensMode.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180194A34 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CMagnifierTrackingInfoText *__fastcall SystemSettings::DataModel::CMagnifierTrackingInfoText::CMagnifierTrackingInfoText(
        SystemSettings::DataModel::CMagnifierTrackingInfoText *this)
{
  __int64 v2; // rcx

  SystemSettings::DataModel::CDisplayStringSetting::CDisplayStringSetting(this);
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CSingletonHelper<unsigned long>::CCallback::`vftable';
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 29) = (char *)this + 224;
  *((_QWORD *)this + 28) = (char *)this + 224;
  *(_QWORD *)this = &SystemSettings::DataModel::CMagnifierTrackingInfoText::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::Input::CInputPrecisionTouchPadThreeFingerGestureText::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Input::CInputPrecisionTouchPadText::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CMeteredDisplaySetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CMagnifierTrackingInfoText::`vftable';
  *((_BYTE *)this + 248) = (unsigned __int8)SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInLensMode(v2) == 0;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(&unk_1803B7480);
  return this;
}
