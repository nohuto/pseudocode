/*
 * XREFs of ?StopProcessingNotifications@CNotificationDispatcherBase@@UEAAXXZ @ 0x180480AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CNotificationDispatcherBase::StopProcessingNotifications(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi

  v1 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  LOBYTE(this[3].Ptr) = 0;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
