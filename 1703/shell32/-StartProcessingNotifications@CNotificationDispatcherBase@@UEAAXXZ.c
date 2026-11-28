/*
 * XREFs of ?StartProcessingNotifications@CNotificationDispatcherBase@@UEAAXXZ @ 0x180480A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CNotificationDispatcherBase::StartProcessingNotifications(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi

  v1 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  LOBYTE(this[3].Ptr) = 1;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
