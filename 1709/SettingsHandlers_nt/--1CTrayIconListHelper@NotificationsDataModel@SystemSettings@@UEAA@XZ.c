/*
 * XREFs of ??1CTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800B26B0
 * Callers:
 *     _SystemSettings::NotificationsDataModel::CTrayIconList::CTrayIconList_::_1_::dtor$1 @ 0x1800B21D4 (_SystemSettings--NotificationsDataModel--CTrayIconList--CTrayIconList_--_1_--dtor$1.c)
 *     ??1CTrayIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800B25B8 (--1CTrayIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::NotificationsDataModel::CTrayIconList::_CTrayIconList_::_1_::dtor$1 @ 0x1800B269B (_SystemSettings--NotificationsDataModel--CTrayIconList--_CTrayIconList_--_1_--dtor$1.c)
 *     ??_GCTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B29D0 (--_GCTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800B4C2C (-Unregister@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::NotificationsDataModel::CTrayIconListHelper::~CTrayIconListHelper(
        SystemSettings::NotificationsDataModel::CTrayIconListHelper *this)
{
  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::CTrayIconListHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>'};
  *((_QWORD *)this + 21) = &SystemSettings::NotificationsDataModel::CTrayIconListHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<int>::CCallback'};
  SystemSettings::DataModel::CSingletonHelper<int>::Unregister(
    &SystemSettings::NotificationsDataModel::g_TraySettingsSingleton,
    (char *)this + 168);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
