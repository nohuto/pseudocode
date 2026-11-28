/*
 * XREFs of ?OnSingletonInit@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1801D20C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesStateSingleton::OnSingletonInit(
        SystemSettings::DataModel::COptionalFeaturesStateSingleton *this)
{
  _RTL_CRITICAL_SECTION *v2; // [rsp+38h] [rbp+10h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    (__int64)&SystemSettings::DataModel::g_OptionalFeaturesDataLock,
    (__int64)&v2);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v2);
  return 0LL;
}
