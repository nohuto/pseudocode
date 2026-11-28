/*
 * XREFs of ?GetCount@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJPEAK@Z @ 0x1804C3090
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001AFA4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Shell::SyncStatus::CCacheEntry::GetCount(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        unsigned int *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v5; // rcx
  _RTL_CRITICAL_SECTION *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v5 = *((_QWORD *)this + 2);
  v7 = v2;
  LODWORD(v2) = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v5 + 24LL))(v5, a2);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  return (unsigned int)v2;
}
