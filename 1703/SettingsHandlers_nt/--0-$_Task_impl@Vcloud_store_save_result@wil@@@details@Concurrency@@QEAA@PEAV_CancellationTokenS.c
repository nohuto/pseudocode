/*
 * XREFs of ??0?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@QEAA@PEAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2@@Z @ 0x1800E0C80
 * Callers:
 *     ??$?0AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@?$_Ref_count_obj@U?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@@std@@QEAA@AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@Z @ 0x1800D4EF4 (--$-0AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@-$_Ref_count_o.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800E214C (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2@@Z @ 0x1800E2AE0 (--0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2.c)
 */

_QWORD *__fastcall Concurrency::details::_Task_impl<wil::cloud_store_save_result>::_Task_impl<wil::cloud_store_save_result>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  std::_Ref_count_base *v6; // rcx
  _BYTE v8[16]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]

  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v8, a3);
  v9 = *(_QWORD *)(a3 + 16);
  Concurrency::details::_Task_impl_base::_Task_impl_base(a1, a2, v8);
  *a1 = &Concurrency::details::_Task_impl<wil::cloud_store_save_result>::`vftable';
  a1[20] = 0LL;
  v6 = *(std::_Ref_count_base **)(a3 + 8);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  return a1;
}
