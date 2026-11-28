/*
 * XREFs of ?DoGetValueAsyncWork@SystemIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800E8A40
 * Callers:
 *     <none>
 * Callees:
 *     ?EnumerateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800E8B2C (-EnumerateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::SystemIconList::DoGetValueAsyncWork(CO_MTA_USAGE_COOKIE *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8

  if ( (int)RoInitialize(1LL) >= 0 )
  {
    CoIncrementMTAUsage(this + 34);
    SystemSettings::NotificationsDataModel::SystemIconListHelper::EnumerateTrayItems((SystemSettings::NotificationsDataModel::SystemIconListHelper *)(this + 35));
    RoUninitialize(v3, v2, v4);
  }
}
