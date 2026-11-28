/*
 * XREFs of ?_Reset@?$_Ptr_base@U_Task_impl_base@details@Concurrency@@@std@@QEAAXPEAU_Task_impl_base@details@Concurrency@@PEAV_Ref_count_base@2@@Z @ 0x1801154D8
 * Callers:
 *     ??$?0U?$_Task_impl@E@details@Concurrency@@@?$shared_ptr@U_Task_impl_base@details@Concurrency@@@std@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@1@PEAPEAX@Z @ 0x18010663C (--$-0U-$_Task_impl@E@details@Concurrency@@@-$shared_ptr@U_Task_impl_base@details@Concurrency@@@s.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000BA38 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Ptr_base<Concurrency::details::_Task_impl_base>::_Reset(_QWORD *a1, __int64 a2, __int64 a3)
{
  std::_Ref_count_base *v6; // rcx

  if ( a3 )
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 8));
  v6 = (std::_Ref_count_base *)a1[1];
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  a1[1] = a3;
  *a1 = a2;
}
