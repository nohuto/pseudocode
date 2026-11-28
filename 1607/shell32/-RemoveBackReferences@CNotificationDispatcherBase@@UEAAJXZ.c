/*
 * XREFs of ?RemoveBackReferences@CNotificationDispatcherBase@@UEAAJXZ @ 0x1804FDDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1801957B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CNotificationDispatcherBase::RemoveBackReferences(CNotificationDispatcherBase *this)
{
  HWND v2; // rdi
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 1) + 40LL))((char *)this + 8);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 24, (__int64)&SRWLock);
  v2 = (HWND)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v2 )
    DestroyWindow(v2);
  return 0LL;
}
