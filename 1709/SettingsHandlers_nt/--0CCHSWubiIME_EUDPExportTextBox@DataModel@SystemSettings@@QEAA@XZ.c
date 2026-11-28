/*
 * XREFs of ??0CCHSWubiIME_EUDPExportTextBox@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E858C
 * Callers:
 *     ??$Make@VCCHSWubiIME_EUDPExportTextBox@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_EUDPExportTextBox@DataModel@SystemSettings@@@12@XZ @ 0x1800E0378 (--$Make@VCCHSWubiIME_EUDPExportTextBox@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-A.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180054398 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180194A34 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CCHSWubiIME_EUDPExportTextBox *__fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPExportTextBox::CCHSWubiIME_EUDPExportTextBox(
        SystemSettings::DataModel::CCHSWubiIME_EUDPExportTextBox *this)
{
  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *((_QWORD *)this + 28) = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback::`vftable';
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 30) = (char *)this + 232;
  *((_QWORD *)this + 29) = (char *)this + 232;
  *(_QWORD *)this = &SystemSettings::DataModel::CCHSWubiIME_EUDPExportTextBox::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCHSWubiIME_EUDPExportTextBox::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CCHSWubiIME_EUDPExportTextBox::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CCHSWubiIME_EUDPExportTextBox::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 28) = &SystemSettings::DataModel::CCHSWubiIME_EUDPAddEditContentButton::`vftable';
  *((_DWORD *)this + 66) = 3;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(&g_CHSWubiIMELogicSingleton);
  return this;
}
