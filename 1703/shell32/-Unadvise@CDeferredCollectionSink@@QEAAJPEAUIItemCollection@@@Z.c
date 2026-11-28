/*
 * XREFs of ?Unadvise@CDeferredCollectionSink@@QEAAJPEAUIItemCollection@@@Z @ 0x180232130
 * Callers:
 *     ??1CDeferredCollectionNotifier@@UEAA@XZ @ 0x18022FD9C (--1CDeferredCollectionNotifier@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDeferredCollectionSink::Unadvise(RTL_SRWLOCK *this, struct IItemCollection *a2)
{
  AcquireSRWLockExclusive(this + 6);
  LODWORD(a2) = (*(__int64 (__fastcall **)(struct IItemCollection *, _QWORD))(*(_QWORD *)a2 + 120LL))(
                  a2,
                  LODWORD(this[7].Ptr));
  LODWORD(this[7].Ptr) = 0;
  this[8].Ptr = 0LL;
  this[9].Ptr = 0LL;
  ReleaseSRWLockExclusive(this + 6);
  return (unsigned int)a2;
}
