/*
 * XREFs of ??_GCBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x18001C150
 * Callers:
 *     ??_ECBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x18003CAF0 (--_ECBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180066338 (-Unregister@-$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@.c)
 *     ??1CRegBoolSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C97DC (--1CRegBoolSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::Accessibility::CBrailleNotificationTimeoutSetting *__fastcall SystemSettings::Accessibility::CBrailleNotificationTimeoutSetting::`scalar deleting destructor'(
        SystemSettings::Accessibility::CBrailleNotificationTimeoutSetting *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::Accessibility::CBrailleNotificationTimeoutSetting::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::Accessibility::CBrailleNotificationTimeoutSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTouchKeyboardOptionIsInsertPeriodEnabled::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &SystemSettings::Accessibility::CBrailleBlinkingCursorSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 8) = &SystemSettings::DataModel::CTouchKeyboardOptionIsSpellCheckEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::DataModel::CEyeControlStateSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::Unregister(
    this,
    this);
  SystemSettings::DataModel::CRegBoolSetting::~CRegBoolSetting((SystemSettings::Accessibility::CBrailleNotificationTimeoutSetting *)((char *)this + 32));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
