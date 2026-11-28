/*
 * XREFs of ??1CTrayIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800E4BF0
 * Callers:
 *     ??_ECTrayIconList@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E4FE0 (--_ECTrayIconList@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800333F4 (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 *     ??1CTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800E4C90 (--1CTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::CTrayIconList::~CTrayIconList(RTL_SRWLOCK *this)
{
  SystemSettings::NotificationsDataModel::CTrayIconListHelper *v2; // rdi
  CO_MTA_USAGE_COOKIE Ptr; // rcx

  this->Ptr = &SystemSettings::NotificationsDataModel::CTrayIconList::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  v2 = (SystemSettings::NotificationsDataModel::CTrayIconListHelper *)&this[35];
  this[1].Ptr = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  this[2].Ptr = &SystemSettings::NotificationsDataModel::CTrayIconList::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  this[25].Ptr = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  this[29].Ptr = &SystemSettings::NotificationsDataModel::CTrayIconList::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CCallback'};
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(
    (__int64)&this[35],
    this + 29);
  Ptr = (CO_MTA_USAGE_COOKIE)this[34].Ptr;
  if ( Ptr )
  {
    CoDecrementMTAUsage(Ptr);
    this[34].Ptr = 0LL;
  }
  SystemSettings::NotificationsDataModel::CTrayIconListHelper::~CTrayIconListHelper(v2);
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::~CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>((SystemSettings::DataModel::CCollectionSetting *)this);
}
