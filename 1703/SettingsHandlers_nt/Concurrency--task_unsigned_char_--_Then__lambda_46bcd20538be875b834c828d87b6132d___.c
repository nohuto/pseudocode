/*
 * XREFs of Concurrency::task_unsigned_char_::_Then__lambda_46bcd20538be875b834c828d87b6132d___ @ 0x1800FED5C
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x18010A63C (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800E214C (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     Concurrency::task_unsigned_char_::_ThenImpl_unsigned_char__lambda_46bcd20538be875b834c828d87b6132d___ @ 0x1800FEE98 (Concurrency--task_unsigned_char_--_ThenImpl_unsigned_char__lambda_46bcd20538be875b834c828d87b613.c)
 *     ?_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA?AUscheduler_ptr@3@XZ @ 0x180107DD8 (-_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA-AUscheduler_ptr@3@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::task_unsigned_char_::_Then__lambda_46bcd20538be875b834c828d87b6132d___(
        _QWORD *a1,
        __int64 a2)
{
  int v3; // ebx
  int v4; // r8d
  int v5; // r9d
  _QWORD v7[3]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v8; // [rsp+68h] [rbp-20h] BYREF
  std::_Ref_count_base *v9; // [rsp+70h] [rbp-18h]
  __int64 v10; // [rsp+78h] [rbp-10h]

  v3 = (int)a1;
  Concurrency::details::_Task_impl_base::_GetScheduler(*a1, &v8);
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v7, &v8);
  v7[2] = v10;
  Concurrency::task_unsigned_char_::_ThenImpl_unsigned_char__lambda_46bcd20538be875b834c828d87b6132d___(v3, a2, v4, v5);
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  return a2;
}
