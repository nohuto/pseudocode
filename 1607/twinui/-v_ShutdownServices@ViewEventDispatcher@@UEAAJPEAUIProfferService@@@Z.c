/*
 * XREFs of ?v_ShutdownServices@ViewEventDispatcher@@UEAAJPEAUIProfferService@@@Z @ 0x1805462F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveValidView@ViewEventDispatcher@@AEAAX_K@Z @ 0x18011EF64 (-_RemoveValidView@ViewEventDispatcher@@AEAAX_K@Z.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_FlushRemovedPendingActivations@ViewEventDispatcher@@AEAAXXZ @ 0x180545A00 (-_FlushRemovedPendingActivations@ViewEventDispatcher@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ViewEventDispatcher::v_ShutdownServices(RTL_SRWLOCK *this, struct IProfferService *a2)
{
  __int64 i; // rdi
  PVOID Ptr; // rcx
  RTL_SRWLOCK *v6; // [rsp+40h] [rbp+8h] BYREF

  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v6, this + 15);
  for ( i = (__int64)this[25].Ptr; i; ViewEventDispatcher::_RemoveValidView((ViewEventDispatcher *)&this[-10], i) )
    --i;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v6);
  ViewEventDispatcher::_FlushRemovedPendingActivations((ViewEventDispatcher *)&this[-10]);
  Ptr = this[40].Ptr;
  if ( Ptr )
  {
    this[40].Ptr = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  return 0LL;
}
