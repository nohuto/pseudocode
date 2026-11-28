/*
 * XREFs of ?OnUniqueLeafCountChanged@CDeferredCollectionSink@@UEAAJXZ @ 0x1802DEAD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDeferredCollectionSink::OnUniqueLeafCountChanged(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi
  PVOID Ptr; // rcx
  unsigned int v4; // ebx

  v1 = this + 6;
  AcquireSRWLockShared(this + 6);
  Ptr = this[8].Ptr;
  if ( Ptr )
    v4 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 80LL))(Ptr);
  else
    v4 = -2147467259;
  ReleaseSRWLockShared(v1);
  return v4;
}
