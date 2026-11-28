/*
 * XREFs of Concurrency::task_void_::_Then__lambda_c388ceb6e21ed47becc1ba6cbfc11075___ @ 0x1800FEDEC
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x18010A63C (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800E214C (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_c388ceb6e21ed47becc1ba6cbfc11075___ @ 0x1800FF000 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_c388ceb6e21ed47becc1ba6cbfc11075___.c)
 *     ?_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA?AUscheduler_ptr@3@XZ @ 0x180107DD8 (-_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA-AUscheduler_ptr@3@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::task_void_::_Then__lambda_c388ceb6e21ed47becc1ba6cbfc11075___(
        _QWORD *a1,
        __int64 a2,
        int a3,
        int a4)
{
  int v7; // ebx
  _QWORD v9[3]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v10; // [rsp+68h] [rbp-20h] BYREF
  std::_Ref_count_base *v11; // [rsp+70h] [rbp-18h]
  __int64 v12; // [rsp+78h] [rbp-10h]

  v7 = (int)a1;
  Concurrency::details::_Task_impl_base::_GetScheduler(*a1, &v10);
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v9, &v10);
  v9[2] = v12;
  Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_c388ceb6e21ed47becc1ba6cbfc11075___(v7, a2, a3, a4);
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  return a2;
}
