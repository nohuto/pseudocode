/*
 * XREFs of _lambda_c388ceb6e21ed47becc1ba6cbfc11075_::operator() @ 0x18012CA28
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_c388ceb6e21ed47becc1ba6cbfc11075__0__std::allocator_std::_Func_class_void_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180133130 (std--_Func_impl_std--_Callable_obj__lambda_c388ceb6e21ed47becc1ba6cbfc11075__0__std_ea_180133130.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Cancel@V?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@?$task_completion_event@E@Concurrency@@QEBA_NV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@PEAX@Z @ 0x18012B3D4 (--$_Cancel@V-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@-$task_completion_event@E.c)
 *     ??_G?$_RunAllParam@E@details@Concurrency@@QEAAPEAXI@Z @ 0x18012D76C (--_G-$_RunAllParam@E@details@Concurrency@@QEAAPEAXI@Z.c)
 *     ?_CancelInternal@?$task_completion_event@E@Concurrency@@AEBA_NXZ @ 0x180131F48 (-_CancelInternal@-$task_completion_event@E@Concurrency@@AEBA_NXZ.c)
 *     ?set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z @ 0x1801369B0 (-set@-$task_completion_event@E@Concurrency@@QEBA_NE@Z.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1801D2120 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_c388ceb6e21ed47becc1ba6cbfc11075_::operator()(__int64 *a1, _QWORD *a2)
{
  __int64 v3; // rbx
  _QWORD *v4; // rdx
  __int64 v5; // rax
  std::_Ref_count_base *v6; // rcx
  _BYTE v7[32]; // [rsp+28h] [rbp-20h] BYREF

  v3 = *a1;
  if ( *(_DWORD *)(*a2 + 16LL) == 3 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v3 + 72)) != *(_QWORD *)(v3 + 80) )
      goto LABEL_9;
    Concurrency::task_completion_event<unsigned char>::set(v3);
    goto LABEL_8;
  }
  v4 = (_QWORD *)(*a2 + 24LL);
  if ( *v4 )
  {
    v5 = std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
           v7,
           v4);
    Concurrency::task_completion_event<unsigned char>::_Cancel<std::shared_ptr<Concurrency::details::_ExceptionHolder>>(
      v3,
      v5);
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
