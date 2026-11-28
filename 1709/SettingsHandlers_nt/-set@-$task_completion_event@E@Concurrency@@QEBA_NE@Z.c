/*
 * XREFs of ?set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z @ 0x1801369B0
 * Callers:
 *     _lambda_c388ceb6e21ed47becc1ba6cbfc11075_::operator() @ 0x18012CA28 (_lambda_c388ceb6e21ed47becc1ba6cbfc11075_--operator().c)
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x180135540 (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x18013326C (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@IEAAXXZ @ 0x180136398 (-_Tidy@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shared_.c)
 *     ?swap@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAAXAEAV12@@Z @ 0x180136B38 (-swap@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shared_p.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Concurrency::task_completion_event<unsigned char>::set(_QWORD *a1)
{
  __int64 v2; // rbx
  char v3; // bp
  _RTL_CRITICAL_SECTION *v4; // rbx
  __int64 v5; // rax
  char v6; // si
  Concurrency::details::_Task_impl_base **i; // rbx
  __int64 v8; // rax
  std::_Ref_count_base *v9; // rcx
  __int128 v11; // [rsp+28h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-10h]

  v2 = *a1;
  if ( *(_BYTE *)(*a1 + 112LL) || *(_BYTE *)(v2 + 113) )
    return 0;
  v11 = 0LL;
  v12 = 0LL;
  v3 = 0;
  v4 = (_RTL_CRITICAL_SECTION *)(v2 + 24);
  EnterCriticalSection(v4);
  v5 = *a1;
  v6 = 1;
  if ( !*(_BYTE *)(*a1 + 112LL) && !*(_BYTE *)(v5 + 113) )
  {
    *(_BYTE *)(v5 + 88) = 0;
    *(_BYTE *)(*a1 + 112LL) = 1;
    std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::swap(&v11, *a1);
    v3 = 1;
  }
  LeaveCriticalSection(v4);
  if ( v3 )
  {
    for ( i = (Concurrency::details::_Task_impl_base **)v11; ; i += 2 )
    {
      v8 = *a1;
      if ( i == *((Concurrency::details::_Task_impl_base ***)&v11 + 1) )
        break;
      Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(*i, *(_BYTE *)(v8 + 88));
    }
    if ( *(_QWORD *)(v8 + 96) )
    {
      v9 = *(std::_Ref_count_base **)(v8 + 104);
      *(_QWORD *)(v8 + 104) = 0LL;
      *(_QWORD *)(v8 + 96) = 0LL;
      if ( v9 )
        std::_Ref_count_base::_Decref(v9);
    }
  }
  else
  {
    v6 = 0;
  }
  std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Tidy((void **)&v11);
  return v6;
}
