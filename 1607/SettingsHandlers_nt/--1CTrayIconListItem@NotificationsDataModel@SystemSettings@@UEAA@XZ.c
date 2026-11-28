/*
 * XREFs of ??1CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800EB480
 * Callers:
 *     ??_GCTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800EB8B0 (--_GCTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180065F1C (-Unregister@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180068584 (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::CTrayIconListItem::~CTrayIconListItem(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rbx

  v2 = this + 33;
  this->Ptr = &SystemSettings::NotificationsDataModel::CTrayIconListItem::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::NotificationsDataModel::CTrayIconListItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  this[2].Ptr = &SystemSettings::NotificationsDataModel::CTrayIconListItem::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::NotificationsDataModel::CTrayIconListItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  this[4].Ptr = &SystemSettings::NotificationsDataModel::CTrayIconListItem::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::NotificationsDataModel::CTrayIconListItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  this[29].Ptr = &SystemSettings::NotificationsDataModel::SystemIconListItem::`vftable';
  this[33].Ptr = &SystemSettings::NotificationsDataModel::CTrayIconListItem::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CCallback'};
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(
    (__int64)&SystemSettings::NotificationsDataModel::g_TraySettingsSingleton,
    this + 29);
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Unregister(
    (__int64)&SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton,
    v2);
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CBoolSetting_False>>::~CGetValueAsyncHelper<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CBoolSetting_False>>((SystemSettings::DataModel::CBoolSetting *)this);
}
