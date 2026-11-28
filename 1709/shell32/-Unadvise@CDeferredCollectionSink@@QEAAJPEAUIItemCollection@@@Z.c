/*
 * XREFs of ?Unadvise@CDeferredCollectionSink@@QEAAJPEAUIItemCollection@@@Z @ 0x180233BF0
 * Callers:
 *     ??1CDeferredCollectionNotifier@@UEAA@XZ @ 0x180231A7C (--1CDeferredCollectionNotifier@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDeferredCollectionSink::Unadvise(RTL_SRWLOCK *this, struct IItemCollection *a2)
{
  AcquireSRWLockExclusive(this + 8);
  LODWORD(a2) = (*(__int64 (__fastcall **)(struct IItemCollection *, _QWORD))(*(_QWORD *)a2 + 120LL))(
                  a2,
                  LODWORD(this[9].Ptr));
  LODWORD(this[9].Ptr) = 0;
  this[10].Ptr = 0LL;
  this[11].Ptr = 0LL;
  ReleaseSRWLockExclusive(this + 8);
  return (unsigned int)a2;
}
