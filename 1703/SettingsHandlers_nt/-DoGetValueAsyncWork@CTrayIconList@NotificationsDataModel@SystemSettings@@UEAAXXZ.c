/*
 * XREFs of ?DoGetValueAsyncWork@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800C6B30
 * Callers:
 *     <none>
 * Callees:
 *     ?EnumerateTrayItems@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800C6C1C (-EnumerateTrayItems@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::CTrayIconList::DoGetValueAsyncWork(CO_MTA_USAGE_COOKIE *this)
{
  __int64 v2; // rcx

  if ( (int)RoInitialize(1LL) >= 0 )
  {
    CoIncrementMTAUsage(this + 36);
    SystemSettings::NotificationsDataModel::CTrayIconListHelper::EnumerateTrayItems((SystemSettings::NotificationsDataModel::CTrayIconListHelper *)(this + 37));
    RoUninitialize(v2);
  }
}
