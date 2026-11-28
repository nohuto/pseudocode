/*
 * XREFs of ??1task_options@Concurrency@@QEAA@XZ @ 0x1801090BC
 * Callers:
 *     ?DeleteIMEHistory@@YAJXZ @ 0x18010B964 (-DeleteIMEHistory@@YAJXZ.c)
 *     _DeleteIMEHistory_::_1_::dtor$3 @ 0x18010BD89 (_DeleteIMEHistory_--_1_--dtor$3.c)
 *     _DeleteIMEHistory_::_1_::dtor$5 @ 0x18010BDA1 (_DeleteIMEHistory_--_1_--dtor$5.c)
 *     _DeleteIMEHistory_::_1_::dtor$7 @ 0x18010BDB9 (_DeleteIMEHistory_--_1_--dtor$7.c)
 *     _DeleteIMEHistory_::_1_::dtor$9 @ 0x18010BDD1 (_DeleteIMEHistory_--_1_--dtor$9.c)
 *     _DeleteIMEHistory_::_1_::dtor$11 @ 0x18010BDE9 (_DeleteIMEHistory_--_1_--dtor$11.c)
 *     _DeleteIMEHistory_::_1_::dtor$13 @ 0x18010BE01 (_DeleteIMEHistory_--_1_--dtor$13.c)
 *     ?_Perform@?$_WhenAllImpl@XV?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@1@Z @ 0x180114B80 (-_Perform@-$_WhenAllImpl@XV-$_Array_iterator@V-$task@X@Concurrency@@$04@std@@@details@Concurrenc.c)
 *     _Concurrency::details::_WhenAllImpl_void_std::_Array_iterator_Concurrency::task_void__5___::_Perform_::_1_::dtor$3 @ 0x180114EA1 (_Concurrency--details--_WhenAllImpl_void_std--_Array_iterator_Concurrency--task_voi_ea_180114EA1.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000BA38 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x180110960 (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::task_options::~task_options(Concurrency::task_options *this)
{
  std::_Ref_count_base *v2; // rcx

  pplx::cancellation_token::_Clear((Concurrency::task_options *)((char *)this + 24));
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
}
