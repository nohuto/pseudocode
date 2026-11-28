/*
 * XREFs of ??0?$_Ref_count_obj@U?$_Task_completion_event_impl@E@details@Concurrency@@@std@@QEAA@XZ @ 0x18011047C
 * Callers:
 *     ??$make_shared@U?$_Task_completion_event_impl@E@details@Concurrency@@@std@@YA?AV?$shared_ptr@U?$_Task_completion_event_impl@E@details@Concurrency@@@0@XZ @ 0x18010FD88 (--$make_shared@U-$_Task_completion_event_impl@E@details@Concurrency@@@std@@YA-AV-$shared_ptr@U-$.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=5
_RTL_CRITICAL_SECTION *__fastcall std::_Ref_count_obj<Concurrency::details::_Task_completion_event_impl<unsigned char>>::_Ref_count_obj<Concurrency::details::_Task_completion_event_impl<unsigned char>>(
        _RTL_CRITICAL_SECTION *a1)
{
  HANDLE *p_OwningThread; // rbx

  a1->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&std::_Ref_count_base::`vftable';
  a1->LockCount = 1;
  a1->RecursionCount = 1;
  a1->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&std::_Ref_count_obj<Concurrency::details::_Task_completion_event_impl<unsigned char>>::`vftable';
  p_OwningThread = &a1->OwningThread;
  if ( a1 != (_RTL_CRITICAL_SECTION *)-16LL )
  {
    *p_OwningThread = 0LL;
    a1->LockSemaphore = 0LL;
    a1->SpinCount = 0LL;
    InitializeCriticalSectionEx(a1 + 1, 0, 0);
    p_OwningThread[12] = 0LL;
    p_OwningThread[13] = 0LL;
    *((_WORD *)p_OwningThread + 56) = 0;
  }
  return a1;
}
