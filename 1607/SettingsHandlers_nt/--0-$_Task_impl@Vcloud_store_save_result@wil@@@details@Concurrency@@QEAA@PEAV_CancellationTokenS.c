/*
 * XREFs of ??0?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@QEAA@PEAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2@@Z @ 0x1802639B8
 * Callers:
 *     ??$?0AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@?$_Ref_count_obj@U?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@@std@@QEAA@AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@Z @ 0x180244B74 (--$-0AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@-_ea_180244B74.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800173E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2@@Z @ 0x18011088C (--0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2.c)
 *     ??0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z @ 0x180110AD0 (--0scheduler_ptr@Concurrency@@QEAA@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Concurrency::details::_Task_impl<wil::cloud_store_save_result>::_Task_impl<wil::cloud_store_save_result>(
        _QWORD *a1,
        __int64 a2,
        const struct Concurrency::scheduler_ptr *a3)
{
  Concurrency::scheduler_ptr *v6; // rax
  std::_Ref_count_base *v7; // rcx
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF

  v6 = Concurrency::scheduler_ptr::scheduler_ptr((Concurrency::scheduler_ptr *)&v9, a3);
  Concurrency::details::_Task_impl_base::_Task_impl_base((__int64)a1, a2, v6);
  *a1 = &Concurrency::details::_Task_impl<wil::cloud_store_save_result>::`vftable';
  a1[20] = 0LL;
  v7 = (std::_Ref_count_base *)*((_QWORD *)a3 + 1);
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  return a1;
}
