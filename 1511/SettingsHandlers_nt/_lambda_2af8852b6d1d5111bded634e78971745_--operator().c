/*
 * XREFs of _lambda_2af8852b6d1d5111bded634e78971745_::operator() @ 0x180109264
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_2af8852b6d1d5111bded634e78971745_@@$0A@@std@@V?$allocator@V?$_Func_class@XV?$task@X@Concurrency@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@@2@XV?$task@X@Concurrency@@U_Nil@2@U62@U62@U62@U62@U62@@std@@UEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x180112300 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_2af8852b6d1d5111bded634e78971745_@@$0A@@std@@V-.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000BA38 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Cancel@V?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@?$task_completion_event@E@Concurrency@@QEBA_NV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@PEAX@Z @ 0x1801070B8 (--$_Cancel@V-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@-$task_completion_event@E.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1801084E0 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??_G?$_RunAllParam@E@details@Concurrency@@QEAAPEAXI@Z @ 0x18010A390 (--_G-$_RunAllParam@E@details@Concurrency@@QEAAPEAXI@Z.c)
 *     ?_CancelInternal@?$task_completion_event@E@Concurrency@@AEBA_NXZ @ 0x18011074C (-_CancelInternal@-$task_completion_event@E@Concurrency@@AEBA_NXZ.c)
 *     ?set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z @ 0x180116724 (-set@-$task_completion_event@E@Concurrency@@QEBA_NE@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_2af8852b6d1d5111bded634e78971745_::operator()(__int64 *a1, _QWORD *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  _QWORD *v5; // rax
  std::_Ref_count_base *v6; // rcx
  _QWORD v7[4]; // [rsp+28h] [rbp-20h] BYREF

  v3 = *a1;
  if ( *(_DWORD *)(*a2 + 16LL) == 3 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v3 + 72)) != *(_QWORD *)(v3 + 80) )
      goto LABEL_9;
    Concurrency::task_completion_event<unsigned char>::set(v3);
    goto LABEL_8;
  }
  v4 = *a2;
  if ( *(_QWORD *)(v4 + 24) )
  {
    v5 = std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
           v7,
           (__int64 *)(v4 + 24));
    Concurrency::task_completion_event<unsigned char>::_Cancel<std::shared_ptr<Concurrency::details::_ExceptionHolder>>(
      v3,
      (__int64)v5);
  }
  else
  {
    Concurrency::task_completion_event<unsigned char>::_CancelInternal(v3);
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v3 + 72)) == *(_QWORD *)(v3 + 80) )
LABEL_8:
    Concurrency::details::_RunAllParam<unsigned char>::`scalar deleting destructor'(v3);
LABEL_9:
  v6 = (std::_Ref_count_base *)a2[1];
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
}
