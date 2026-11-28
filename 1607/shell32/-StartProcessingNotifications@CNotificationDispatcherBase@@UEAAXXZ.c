/*
 * XREFs of ?StartProcessingNotifications@CNotificationDispatcherBase@@UEAAXXZ @ 0x1804FDE60
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1801957B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 */

void __fastcall CNotificationDispatcherBase::StartProcessingNotifications(CNotificationDispatcherBase *this)
{
  RTL_SRWLOCK *v2; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 16, (__int64)&SRWLock);
  v2 = SRWLock;
  *((_BYTE *)this + 24) = 1;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
