/*
 * XREFs of ?OnPrepareDone@CDeferredCollectionSink@@UEAAJIJ@Z @ 0x1802332C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDeferredCollectionSink::OnPrepareDone(RTL_SRWLOCK *this, unsigned int a2, unsigned int a3)
{
  RTL_SRWLOCK *v3; // rdi
  PVOID Ptr; // rcx
  unsigned int v8; // ebx

  v3 = this + 8;
  AcquireSRWLockShared(this + 8);
  Ptr = this[10].Ptr;
  if ( Ptr )
    v8 = (*(__int64 (__fastcall **)(PVOID, _QWORD, _QWORD))(*(_QWORD *)Ptr + 40LL))(Ptr, a2, a3);
  else
    v8 = -2147467259;
  ReleaseSRWLockShared(v3);
  return v8;
}
