/*
 * XREFs of ??1SystemIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800EF72C
 * Callers:
 *     ??_GSystemIconList@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800EF980 (--_GSystemIconList@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180068584 (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 *     ??1SystemIconListHelper@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800EF7E4 (--1SystemIconListHelper@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::SystemIconList::~SystemIconList(RTL_SRWLOCK *this)
{
  SystemSettings::NotificationsDataModel::SystemIconListHelper *v2; // rdi
  CO_MTA_USAGE_COOKIE Ptr; // rcx

  this->Ptr = &SystemSettings::NotificationsDataModel::SystemIconList::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  v2 = (SystemSettings::NotificationsDataModel::SystemIconListHelper *)&this[37];
  this[1].Ptr = &SystemSettings::NotificationsDataModel::SystemIconList::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  this[2].Ptr = &SystemSettings::NotificationsDataModel::SystemIconList::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::NotificationsDataModel::SystemIconList::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  this[4].Ptr = &SystemSettings::NotificationsDataModel::SystemIconList::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::NotificationsDataModel::SystemIconList::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  this[27].Ptr = &SystemSettings::NotificationsDataModel::SystemIconListItem::`vftable';
  this[31].Ptr = &SystemSettings::NotificationsDataModel::SystemIconList::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::CCallback'};
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(
    (__int64)&this[37],
    this + 31);
  Ptr = (CO_MTA_USAGE_COOKIE)this[36].Ptr;
  if ( Ptr )
  {
    CoDecrementMTAUsage(Ptr);
    this[36].Ptr = 0LL;
  }
  SystemSettings::NotificationsDataModel::SystemIconListHelper::~SystemIconListHelper(v2);
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::~CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>((SystemSettings::DataModel::CCollectionSetting *)this);
}
