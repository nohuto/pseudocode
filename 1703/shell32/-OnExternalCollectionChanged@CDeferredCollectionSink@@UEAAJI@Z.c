/*
 * XREFs of ?OnExternalCollectionChanged@CDeferredCollectionSink@@UEAAJI@Z @ 0x1802313A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDeferredCollectionSink::OnExternalCollectionChanged(RTL_SRWLOCK *this, unsigned int a2)
{
  unsigned int v4; // ebx
  PVOID Ptr; // rcx

  v4 = -2147467259;
  if ( this[8].Ptr )
  {
    AcquireSRWLockShared(this + 5);
    Ptr = this[8].Ptr;
    if ( Ptr )
      v4 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 24LL))(Ptr, a2);
    ReleaseSRWLockShared(this + 5);
  }
  return v4;
}
