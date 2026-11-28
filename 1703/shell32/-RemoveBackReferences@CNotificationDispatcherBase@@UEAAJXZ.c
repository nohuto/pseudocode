/*
 * XREFs of ?RemoveBackReferences@CNotificationDispatcherBase@@UEAAJXZ @ 0x1804809F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CNotificationDispatcherBase::RemoveBackReferences(RTL_SRWLOCK *this)
{
  HWND Ptr; // rdi

  (*((void (__fastcall **)(RTL_SRWLOCK *))this[1].Ptr + 5))(this + 1);
  AcquireSRWLockExclusive(this + 3);
  Ptr = (HWND)this[2].Ptr;
  this[2].Ptr = 0LL;
  if ( this != (RTL_SRWLOCK *)-24LL )
    ReleaseSRWLockExclusive(this + 3);
  if ( Ptr )
    DestroyWindow(Ptr);
  return 0LL;
}
