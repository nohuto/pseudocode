/*
 * XREFs of ??0CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F5164
 * Callers:
 *     ??$Make@VCLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800F3864 (--$Make@VCLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18005B520 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800FB47C (-Register@-$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QE.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::DataModel::CLanguageCHSIMEWubiLinkSetting *__fastcall SystemSettings::DataModel::CLanguageCHSIMEWubiLinkSetting::CLanguageCHSIMEWubiLinkSetting(
        SystemSettings::DataModel::CLanguageCHSIMEWubiLinkSetting *this)
{
  __int64 v2; // rcx

  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  *(_QWORD *)this = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::DataModel::CLanguageCHSIMEWubiLinkSetting *)((char *)this + 32));
  *(_QWORD *)this = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CLanguageCHSIMEWubiLinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::COptionalFeaturesInstallableEmpty::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CDefenderUseWindowsDefender::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::DataModel::CActivationChangePK::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 8) = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 30) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::Register(v2, this);
  return this;
}
