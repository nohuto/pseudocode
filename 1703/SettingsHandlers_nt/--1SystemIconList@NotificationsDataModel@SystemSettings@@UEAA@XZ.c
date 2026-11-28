/*
 * XREFs of ??1SystemIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800CA184
 * Callers:
 *     ??_GSystemIconList@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800CA370 (--_GSystemIconList@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180019B88 (--1-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSe.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800CBEA0 (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::SystemIconList::~SystemIconList(
        SystemSettings::NotificationsDataModel::SystemIconList *this)
{
  char *v2; // rbx
  CO_MTA_USAGE_COOKIE v3; // rcx
  unsigned __int64 i; // rdi
  __int64 v5; // rax
  __int64 v6; // rcx

  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::SystemIconList::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  v2 = (char *)this + 296;
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::COptionalFeaturesInstallableEmpty::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::NotificationsDataModel::SystemIconList::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::NotificationsDataModel::SystemIconList::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::NotificationsDataModel::SystemIconList::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  *((_QWORD *)this + 31) = &SystemSettings::NotificationsDataModel::SystemIconList::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::CCallback'};
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister((char *)this + 296);
  v3 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 36);
  if ( v3 )
  {
    CoDecrementMTAUsage(v3);
    *((_QWORD *)this + 36) = 0LL;
  }
  if ( *((_QWORD *)v2 + 21) )
  {
    for ( i = 0LL; i < *((_QWORD *)v2 + 22); ++i )
    {
      v5 = *((_QWORD *)v2 + 21);
      v6 = *(_QWORD *)(v5 + 8 * i);
      if ( v6 )
      {
        *(_QWORD *)(v5 + 8 * i) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    CoTaskMemFree(*((LPVOID *)v2 + 21));
    *((_QWORD *)v2 + 21) = 0LL;
  }
  *((_QWORD *)v2 + 22) = 0LL;
  *((_QWORD *)v2 + 24) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::~CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>((__int64)v2);
  SystemSettings::DataModel::CNetworkPropertyCollectionSetting::~CNetworkPropertyCollectionSetting(this);
}
