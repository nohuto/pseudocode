/*
 * XREFs of ??1CTrayIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800C63F4
 * Callers:
 *     ??_ECTrayIconList@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C67C0 (--_ECTrayIconList@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1CTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800C64A4 (--1CTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800CBEA0 (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::CTrayIconList::~CTrayIconList(
        SystemSettings::NotificationsDataModel::CTrayIconList *this)
{
  SystemSettings::NotificationsDataModel::CTrayIconListHelper *v2; // rdi
  CO_MTA_USAGE_COOKIE v3; // rcx

  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::CTrayIconList::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  v2 = (SystemSettings::NotificationsDataModel::CTrayIconList *)((char *)this + 296);
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::COptionalFeaturesInstallableEmpty::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::NotificationsDataModel::CTrayIconList::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::NotificationsDataModel::CTrayIconList::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::NotificationsDataModel::CTrayIconList::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  *((_QWORD *)this + 31) = &SystemSettings::NotificationsDataModel::CTrayIconList::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CCallback'};
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister((char *)this + 296);
  v3 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 36);
  if ( v3 )
  {
    CoDecrementMTAUsage(v3);
    *((_QWORD *)this + 36) = 0LL;
  }
  SystemSettings::NotificationsDataModel::CTrayIconListHelper::~CTrayIconListHelper(v2);
  SystemSettings::DataModel::CNetworkPropertyCollectionSetting::~CNetworkPropertyCollectionSetting(this);
}
