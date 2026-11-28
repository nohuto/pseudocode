/*
 * XREFs of ?IsOlderThan@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEAUISyncStatusCacheEntry@@@Z @ 0x180584260
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000671C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18002EE1C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

bool __fastcall Windows::Shell::SyncStatus::CCacheEntry::IsOlderThan(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        struct ISyncStatusCacheEntry *a2)
{
  bool result; // al
  unsigned __int64 v5; // rdi
  _RTL_CRITICAL_SECTION *v6; // [rsp+38h] [rbp+10h] BYREF

  result = 0;
  if ( a2 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 48), &v6);
    v5 = *((_QWORD *)this + 11);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v6);
    return v5 < (*(__int64 (__fastcall **)(struct ISyncStatusCacheEntry *))(*(_QWORD *)a2 + 184LL))(a2);
  }
  return result;
}
