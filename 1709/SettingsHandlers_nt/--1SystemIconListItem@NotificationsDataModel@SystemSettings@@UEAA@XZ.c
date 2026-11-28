/*
 * XREFs of ??1SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800B6CA4
 * Callers:
 *     ??_GSystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B6E70 (--_GSystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Unregister@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800B4C2C (-Unregister@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::~SystemIconListItem(RTL_SRWLOCK *this)
{
  PVOID Ptr; // rcx

  this->Ptr = &SystemSettings::NotificationsDataModel::SystemIconListItem::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::NotificationsDataModel::SystemIconListItem::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::NotificationsDataModel::SystemIconListItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::NotificationsDataModel::SystemIconListItem::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  this[31].Ptr = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  SystemSettings::DataModel::CSingletonHelper<int>::Unregister(
    (__int64)&SystemSettings::NotificationsDataModel::g_SystemSettingsSingleton,
    this + 31);
  Ptr = this[35].Ptr;
  if ( Ptr )
  {
    this[35].Ptr = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CBoolSetting_False>::~CGenericAsyncHelper<SystemSettings::DataModel::CBoolSetting_False>((__int64)this);
}
