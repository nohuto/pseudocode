/*
 * XREFs of ?OnSingletonInit@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1801A35B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesStateSingleton::OnSingletonInit(
        SystemSettings::DataModel::COptionalFeaturesStateSingleton *this)
{
  _RTL_CRITICAL_SECTION *v2; // [rsp+38h] [rbp+10h] BYREF

  EnterCriticalSection(&SystemSettings::DataModel::g_OptionalFeaturesDataLock);
  v2 = &SystemSettings::DataModel::g_OptionalFeaturesDataLock;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v2);
  return 0LL;
}
