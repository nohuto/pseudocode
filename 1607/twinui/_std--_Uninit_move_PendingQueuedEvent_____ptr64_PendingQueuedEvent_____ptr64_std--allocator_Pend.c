/*
 * XREFs of _std::_Uninit_move_PendingQueuedEvent_____ptr64_PendingQueuedEvent_____ptr64_std::allocator_PendingQueuedEvent__PendingQueuedEvent__::_1_::catch$0 @ 0x1804FBD8A
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1801CDEF4 (_CxxThrowException_0.c)
 *     ??1PendingQueuedEvent@@QEAA@XZ @ 0x1804FBE5C (--1PendingQueuedEvent@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_PendingQueuedEvent_____ptr64_PendingQueuedEvent_____ptr64_std::allocator_PendingQueuedEvent__PendingQueuedEvent__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  PendingQueuedEvent *i; // rbx

  for ( i = *(PendingQueuedEvent **)(a2 + 88);
        i != *(PendingQueuedEvent **)(a2 + 80);
        i = (PendingQueuedEvent *)((char *)i + 24) )
  {
    PendingQueuedEvent::~PendingQueuedEvent(i);
  }
  throw;
}
