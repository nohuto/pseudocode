/*
 * XREFs of ?DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800E9220
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInitResultWait@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ @ 0x1800655A0 (-GetInitResultWait@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z @ 0x1800E9FD8 (-SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFlags@DataModel@3@W4AppListType@23@@Z @ 0x1802BF080 (-EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFl.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CExtensionListSetting::DoGetValueAsyncWork(CO_MTA_USAGE_COOKIE *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // r8

  v4 = RoInitialize(1LL);
  if ( v4 >= 0 )
  {
    CoIncrementMTAUsage(this + 32);
    if ( (int)SystemSettings::DataModel::CSingletonHelper<unsigned long>::GetInitResultWait((__int64)(this + 33)) >= 0 )
    {
      SystemSettings::StorageSenseHandlers::CAppListHelper::SetContract(
        (SystemSettings::StorageSenseHandlers::CAppListHelper *)(this + 33),
        *((const unsigned __int16 **)this[10] + 2));
      SystemSettings::StorageSenseHandlers::CAppListHelper::EnumerateAppSettingItems(this + 33, 2LL, 1LL);
    }
  }
  if ( v4 >= 0 )
    RoUninitialize(v3, v2, v5);
}
