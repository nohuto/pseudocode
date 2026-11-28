/*
 * XREFs of ??0?$_Task_impl@E@details@Concurrency@@QEAA@PEAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2@@Z @ 0x1801083AC
 * Callers:
 *     ??$?0AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@?$_Ref_count_obj@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@Z @ 0x1801064C0 (--$-0AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@-$_Ref_count_o.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000BA38 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2@@Z @ 0x180108660 (--0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2.c)
 *     ??0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z @ 0x1801088A4 (--0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Concurrency::details::_Task_impl<unsigned char>::_Task_impl<unsigned char>(
        _QWORD *a1,
        __int64 a2,
        const struct Concurrency::scheduler_ptr *a3)
{
  __int64 v6; // rax
  std::_Ref_count_base *v7; // rcx
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF

  v6 = Concurrency::scheduler_ptr::scheduler_ptr((Concurrency::scheduler_ptr *)&v9, a3);
  Concurrency::details::_Task_impl_base::_Task_impl_base(a1, a2, v6);
  *a1 = &Concurrency::details::_Task_impl<unsigned char>::`vftable';
  v7 = (std::_Ref_count_base *)*((_QWORD *)a3 + 1);
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  return a1;
}
