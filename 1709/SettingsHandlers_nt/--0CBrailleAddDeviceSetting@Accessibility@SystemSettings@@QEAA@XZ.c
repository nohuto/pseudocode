/*
 * XREFs of ??0CBrailleAddDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x18005440C
 * Callers:
 *     ??$Make@VCBrailleAddDeviceSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBrailleAddDeviceSetting@Accessibility@SystemSettings@@@12@XZ @ 0x1800515DC (--$Make@VCBrailleAddDeviceSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180054398 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800632D4 (-Register@-$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@D.c)
 */

// Hidden C++ exception states: #wind=4
SystemSettings::Accessibility::CBrailleAddDeviceSetting *__fastcall SystemSettings::Accessibility::CBrailleAddDeviceSetting::CBrailleAddDeviceSetting(
        SystemSettings::Accessibility::CBrailleAddDeviceSetting *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::Accessibility::CBrailleAddDeviceSetting *)((char *)this + 32));
  *(_QWORD *)this = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CDefenderUseWindowsDefender::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::DataModel::CActivationChangePK::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 8) = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 35) = 7LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_WORD *)this + 128) = 0;
  *((_QWORD *)this + 39) = 7LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_WORD *)this + 144) = 0;
  *((_QWORD *)this + 43) = 7LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_WORD *)this + 160) = 0;
  *((_DWORD *)this + 88) = 0;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::Register(
    v2,
    this);
  return this;
}
