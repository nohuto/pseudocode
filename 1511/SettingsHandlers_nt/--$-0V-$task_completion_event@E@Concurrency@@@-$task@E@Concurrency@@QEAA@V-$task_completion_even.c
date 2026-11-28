/*
 * XREFs of ??$?0V?$task_completion_event@E@Concurrency@@@?$task@E@Concurrency@@QEAA@V?$task_completion_event@E@1@AEBVtask_options@1@@Z @ 0x180106BD0
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@1@Z @ 0x180114B80 (-_Perform@-$_WhenAllImpl@XV-$_Array_iterator@V-$task@X@Concurrency@@$04@std@@@details@Concurrenc.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000BA38 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_IsCallable@V?$task_completion_event@E@Concurrency@@@details@Concurrency@@YA?AU?$integral_constant@_N$0A@@std@@V?$task_completion_event@E@1@ZZ @ 0x18010719C (--$_IsCallable@V-$task_completion_event@E@Concurrency@@@details@Concurrency@@YA-AU-$integral_con.c)
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x180110960 (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1801119E0 (-_CreateImpl@-$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 *     ?_GetScheduler@_TaskCollectionImpl@Custom@@QEBA?AUscheduler_ptr@Concurrency@@XZ @ 0x180112BF0 (-_GetScheduler@_TaskCollectionImpl@Custom@@QEBA-AUscheduler_ptr@Concurrency@@XZ.c)
 *     ?_RegisterTask@?$task_completion_event@E@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@Z @ 0x180115248 (-_RegisterTask@-$task_completion_event@E@Concurrency@@AEAAXAEBV-$shared_ptr@U-$_Task_impl@E@deta.c)
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x180115494 (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 *     ?get_cancellation_token@task_options@Concurrency@@QEBA?AVcancellation_token@pplx@@XZ @ 0x1801163F8 (-get_cancellation_token@task_options@Concurrency@@QEBA-AVcancellation_token@pplx@@XZ.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Concurrency::task<unsigned char>::task<unsigned char>(_QWORD *a1, __int64 *a2, __int64 a3)
{
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 Scheduler; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rdx
  std::_Ref_count_base *v14; // rcx
  __int128 v16; // [rsp+28h] [rbp-38h] BYREF
  std::_Ref_count_base *v17[2]; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v18[24]; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]
  char v20; // [rsp+98h] [rbp+38h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  *(_OWORD *)v17 = 0LL;
  v6 = a2[1];
  v7 = *a2;
  if ( v6 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  std::_Ptr_base<CHandWritingData>::_Reset0(v17, v7, v6);
  if ( v17[1] )
    std::_Ref_count_base::_Decref(v17[1]);
  Scheduler = Custom::_TaskCollectionImpl::_GetScheduler(a3, v18);
  v10 = *(_QWORD *)Concurrency::task_options::get_cancellation_token(a3, &v20, v9, Scheduler);
  if ( !v10 )
    v10 = 2LL;
  Concurrency::task<unsigned char>::_CreateImpl(a1, v10, v11);
  pplx::cancellation_token::_Clear((pplx::cancellation_token *)&v20);
  *(_QWORD *)(*a1 + 152LL) = retaddr;
  v16 = 0LL;
  v12 = a2[1];
  v13 = *a2;
  if ( v12 )
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
  std::_Ptr_base<CHandWritingData>::_Reset0(&v16, v13, v12);
  Concurrency::details::_IsCallable<Concurrency::task_completion_event<unsigned char>>(&v16, 0LL);
  Concurrency::task_completion_event<unsigned char>::_RegisterTask(a2, a1);
  v14 = (std::_Ref_count_base *)a2[1];
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  return a1;
}
