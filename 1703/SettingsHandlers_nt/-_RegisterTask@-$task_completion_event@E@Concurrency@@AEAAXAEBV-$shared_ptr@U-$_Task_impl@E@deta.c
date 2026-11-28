/*
 * XREFs of ?_RegisterTask@?$task_completion_event@E@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@Z @ 0x18010AB2C
 * Callers:
 *     ??$?0V?$task_completion_event@E@Concurrency@@@?$task@E@Concurrency@@QEAA@V?$task_completion_event@E@1@AEBVtask_options@1@@Z @ 0x1800FE390 (--$-0V-$task_completion_event@E@Concurrency@@@-$task@E@Concurrency@@QEAA@V-$task_completion_even.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x180107AEC (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ?push_back@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@2@@Z @ 0x18027AF60 (-push_back@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$sha.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::task_completion_event<unsigned char>::_RegisterTask(
        _QWORD *a1,
        Concurrency::details::_Task_impl_base **a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  __int64 v5; // r8
  __int64 v6; // rdx

  v4 = (_RTL_CRITICAL_SECTION *)(*a1 + 24LL);
  EnterCriticalSection(v4);
  v5 = *a1;
  if ( *(_QWORD *)(*a1 + 96LL) )
  {
    v6 = v5 + 96;
    LOBYTE(v5) = 1;
    LOBYTE(v6) = 1;
    (*(void (__fastcall **)(Concurrency::details::_Task_impl_base *, __int64, __int64))(*(_QWORD *)*a2 + 8LL))(
      *a2,
      v6,
      v5);
  }
  else if ( *(_BYTE *)(v5 + 112) )
  {
    Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(*a2, *(_BYTE *)(v5 + 88));
  }
  else
  {
    std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::push_back(*a1, a2);
  }
  LeaveCriticalSection(v4);
}
