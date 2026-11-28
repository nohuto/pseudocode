/*
 * XREFs of ??0?$_Ref_count_obj@U?$_Task_completion_event_impl@E@details@Concurrency@@@std@@QEAA@XZ @ 0x18012C00C
 * Callers:
 *     ??0?$_RunAllParam@E@details@Concurrency@@QEAA@XZ @ 0x18012C074 (--0-$_RunAllParam@E@details@Concurrency@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

_RTL_CRITICAL_SECTION *__fastcall std::_Ref_count_obj<Concurrency::details::_Task_completion_event_impl<unsigned char>>::_Ref_count_obj<Concurrency::details::_Task_completion_event_impl<unsigned char>>(
        _RTL_CRITICAL_SECTION *a1)
{
  HANDLE *p_OwningThread; // rbx

  p_OwningThread = &a1->OwningThread;
  a1->LockCount = 1;
  a1->RecursionCount = 1;
  a1->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&std::_Ref_count_obj<Concurrency::details::_Task_completion_event_impl<unsigned char>>::`vftable';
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
