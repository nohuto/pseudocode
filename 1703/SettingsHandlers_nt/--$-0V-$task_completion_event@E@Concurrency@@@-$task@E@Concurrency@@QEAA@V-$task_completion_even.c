/*
 * XREFs of ??$?0V?$task_completion_event@E@Concurrency@@@?$task@E@Concurrency@@QEAA@V?$task_completion_event@E@1@AEBVtask_options@1@@Z @ 0x1800FE390
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x18010A63C (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x1800EAC6C (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 *     ?get_cancellation_token@task_options@Concurrency@@QEBA?AVcancellation_token@pplx@@XZ @ 0x1800EF5F0 (-get_cancellation_token@task_options@Concurrency@@QEBA-AVcancellation_token@pplx@@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x1800FCE3C (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 *     ??$_IsCallable@V?$task_completion_event@E@Concurrency@@@details@Concurrency@@YA?AU?$integral_constant@_N$0A@@std@@V?$task_completion_event@E@1@ZZ @ 0x1800FE8E8 (--$_IsCallable@V-$task_completion_event@E@Concurrency@@@details@Concurrency@@YA-AU-$integral_con.c)
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x180107170 (-_CreateImpl@-$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 *     ?_GetScheduler@_TaskCollectionImpl@Custom@@QEBA?AUscheduler_ptr@Concurrency@@XZ @ 0x180107DA4 (-_GetScheduler@_TaskCollectionImpl@Custom@@QEBA-AUscheduler_ptr@Concurrency@@XZ.c)
 *     ?_RegisterTask@?$task_completion_event@E@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@Z @ 0x18010AB2C (-_RegisterTask@-$task_completion_event@E@Concurrency@@AEAAXAEBV-$shared_ptr@U-$_Task_impl@E@deta.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Concurrency::task<unsigned char>::task<unsigned char>(_QWORD *a1, __int64 *a2, __int64 a3)
{
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // rdx
  std::_Ref_count_base *v12; // rcx
  __int128 v14; // [rsp+28h] [rbp-38h] BYREF
  std::_Ref_count_base *v15[2]; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v16[24]; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]
  pplx::details::_RefCounterBase *v18; // [rsp+98h] [rbp+38h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  *(_OWORD *)v15 = 0LL;
  v6 = a2[1];
  v7 = *a2;
  if ( v6 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  std::_Ptr_base<CHandWritingData>::_Reset0(v15, v7, v6);
  if ( v15[1] )
    std::_Ref_count_base::_Decref(v15[1]);
  Custom::_TaskCollectionImpl::_GetScheduler(a3, v16);
  v8 = *Concurrency::task_options::get_cancellation_token(a3, &v18);
  if ( !v8 )
    v8 = 2LL;
  Concurrency::task<unsigned char>::_CreateImpl(a1, v8, v9);
  pplx::cancellation_token::_Clear(&v18);
  *(_QWORD *)(*a1 + 152LL) = retaddr;
  v14 = 0LL;
  v10 = a2[1];
  v11 = *a2;
  if ( v10 )
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
  std::_Ptr_base<CHandWritingData>::_Reset0(&v14, v11, v10);
  Concurrency::details::_IsCallable<Concurrency::task_completion_event<unsigned char>>(&v14, 0LL);
  Concurrency::task_completion_event<unsigned char>::_RegisterTask(a2, a1);
  v12 = (std::_Ref_count_base *)a2[1];
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  return a1;
}
