/*
 * XREFs of ?ResetValueQueried@?$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXXZ @ 0x1800148D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::ResetValueQueried(
        __int64 a1)
{
  return (unsigned int)_InterlockedExchange((volatile __int32 *)(a1 + 192), 0);
}
