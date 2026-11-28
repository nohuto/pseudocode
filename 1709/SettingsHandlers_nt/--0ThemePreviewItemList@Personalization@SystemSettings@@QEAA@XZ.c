/*
 * XREFs of ??0ThemePreviewItemList@Personalization@SystemSettings@@QEAA@XZ @ 0x1801678FC
 * Callers:
 *     ??$Make@VThemePreviewItemList@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VThemePreviewItemList@Personalization@SystemSettings@@@12@XZ @ 0x18016752C (--$Make@VThemePreviewItemList@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 * Callees:
 *     ??0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180054D9C (--0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801698F8 (-Register@-$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemS.c)
 */

// Hidden C++ exception states: #wind=2
RTL_SRWLOCK *__fastcall SystemSettings::Personalization::ThemePreviewItemList::ThemePreviewItemList(RTL_SRWLOCK *this)
{
  __int64 v2; // rcx

  SystemSettings::DataModel::CCollectionSetting::CCollectionSetting((SystemSettings::DataModel::CCollectionSetting *)this);
  this[28].Ptr = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback::`vftable';
  this[31].Ptr = 0LL;
  this[30].Ptr = &this[29];
  this[29].Ptr = &this[29];
  this->Ptr = &SystemSettings::Personalization::ThemePreviewItemList::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  this[28].Ptr = &SystemSettings::Personalization::ThemePreviewItemList::`vftable';
  InitializeSRWLock(this + 32);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::Register(v2);
  return this;
}
