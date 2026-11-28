/*
 * XREFs of ??0ThemePreviewItemList@Personalization@SystemSettings@@QEAA@XZ @ 0x1801916B4
 * Callers:
 *     ??$Make@VThemePreviewItemList@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VThemePreviewItemList@Personalization@SystemSettings@@@12@XZ @ 0x1801911F0 (--$Make@VThemePreviewItemList@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$Com.c)
 * Callees:
 *     ??0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18005BD34 (--0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18019368C (-Register@-$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemS.c)
 */

// Hidden C++ exception states: #wind=2
RTL_SRWLOCK *__fastcall SystemSettings::Personalization::ThemePreviewItemList::ThemePreviewItemList(RTL_SRWLOCK *this)
{
  __int64 v2; // rcx

  SystemSettings::DataModel::CCollectionSetting::CCollectionSetting((SystemSettings::DataModel::CCollectionSetting *)this);
  this[26].Ptr = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback::`vftable';
  this[29].Ptr = 0LL;
  this[28].Ptr = &this[27];
  this[27].Ptr = &this[27];
  this->Ptr = &SystemSettings::Personalization::ThemePreviewItemList::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  this[2].Ptr = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  this[4].Ptr = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  this[26].Ptr = &SystemSettings::Personalization::ThemePreviewItemList::`vftable';
  InitializeSRWLock(this + 30);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::Register(v2);
  return this;
}
