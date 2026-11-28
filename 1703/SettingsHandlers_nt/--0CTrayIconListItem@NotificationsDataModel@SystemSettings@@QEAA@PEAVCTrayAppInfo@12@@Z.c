/*
 * XREFs of ??0CTrayIconListItem@NotificationsDataModel@SystemSettings@@QEAA@PEAVCTrayAppInfo@12@@Z @ 0x1800C6134
 * Callers:
 *     ?HandleNotification@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAXPEAVCTrayAppInfo@23@@Z @ 0x1800C70E0 (-HandleNotification@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAXPEAVCTrayAppInfo@2.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18001304C (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ??0?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C5D9C (--0-$CGetValueAsyncHelper@V-$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@.c)
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800CB6E4 (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 */

SystemSettings::NotificationsDataModel::CTrayIconListItem *__fastcall SystemSettings::NotificationsDataModel::CTrayIconListItem::CTrayIconListItem(
        SystemSettings::NotificationsDataModel::CTrayIconListItem *this,
        struct SystemSettings::NotificationsDataModel::CTrayAppInfo *a2)
{
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CBoolSetting_False>>::CGetValueAsyncHelper<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CBoolSetting_False>>((__int64)this);
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 31) = (char *)this + 240;
  *((_QWORD *)this + 30) = (char *)this + 240;
  *((_QWORD *)this + 29) = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  *((_QWORD *)this + 33) = &SystemSettings::DataModel::CSingletonHelper<unsigned long>::CCallback::`vftable';
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 35) = (char *)this + 272;
  *((_QWORD *)this + 34) = (char *)this + 272;
  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::CTrayIconListItem::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::COptionalFeaturesInstallableEmpty::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::NotificationsDataModel::CTrayIconListItem::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::NotificationsDataModel::CTrayIconListItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::NotificationsDataModel::CTrayIconListItem::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 29) = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  *((_QWORD *)this + 33) = &SystemSettings::NotificationsDataModel::CTrayIconListItem::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CCallback'};
  *((_QWORD *)this + 37) = a2;
  *((_BYTE *)this + 304) = 1;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(&SystemSettings::NotificationsDataModel::g_TraySettingsSingleton);
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
    (char *)SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton,
    (__int64)this + 264);
  return this;
}
