/*
 * XREFs of ?OnItemTranslated@CDeferredCollectionSink@@UEAAJPEAUIItem@@0@Z @ 0x180233130
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDeferredCollectionSink::OnItemTranslated(RTL_SRWLOCK *this, struct IItem *a2, struct IItem *a3)
{
  RTL_SRWLOCK *v3; // rdi
  PVOID Ptr; // rcx
  unsigned int v8; // ebx

  v3 = this + 8;
  AcquireSRWLockShared(this + 8);
  Ptr = this[10].Ptr;
  if ( Ptr )
    v8 = (*(__int64 (__fastcall **)(PVOID, struct IItem *, struct IItem *))(*(_QWORD *)Ptr + 72LL))(Ptr, a2, a3);
  else
    v8 = -2147467259;
  ReleaseSRWLockShared(v3);
  return v8;
}
