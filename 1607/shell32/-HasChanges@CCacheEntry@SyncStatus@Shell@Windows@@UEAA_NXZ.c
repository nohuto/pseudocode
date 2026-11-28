/*
 * XREFs of ?HasChanges@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NXZ @ 0x1800091E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180032334 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180080C30 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

bool __fastcall Windows::Shell::SyncStatus::CCacheEntry::HasChanges(Windows::Shell::SyncStatus::CCacheEntry *this)
{
  Windows::Shell::SyncStatus::CCacheEntry *v1; // rbx
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = this;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((char *)this + 48, &v3);
  LOBYTE(v1) = *((_BYTE *)v1 + 104);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v3);
  return (char)v1;
}
