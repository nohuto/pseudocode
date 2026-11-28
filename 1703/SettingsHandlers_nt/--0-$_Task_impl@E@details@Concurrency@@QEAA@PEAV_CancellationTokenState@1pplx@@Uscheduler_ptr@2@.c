/*
 * XREFs of ??0?$_Task_impl@E@details@Concurrency@@QEAA@PEAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2@@Z @ 0x1800FF9BC
 * Callers:
 *     ??$?0AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@?$_Ref_count_obj@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@Z @ 0x1800FDEE4 (--$-0AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@-_ea_1800FDEE4.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800E214C (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2@@Z @ 0x1800E2AE0 (--0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2.c)
 */

_QWORD *__fastcall Concurrency::details::_Task_impl<unsigned char>::_Task_impl<unsigned char>(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3)
{
  std::_Ref_count_base *v6; // rcx
  __int64 v8[5]; // [rsp+20h] [rbp-28h] BYREF

  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v8, a3);
  v8[2] = a3[2];
  Concurrency::details::_Task_impl_base::_Task_impl_base((__int64)a1, a2, v8);
  *a1 = &Concurrency::details::_Task_impl<unsigned char>::`vftable';
  v6 = (std::_Ref_count_base *)a3[1];
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  return a1;
}
