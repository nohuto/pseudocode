/*
 * XREFs of ??$?0AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@?$_Ref_count_obj@U?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@@std@@QEAA@AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@Z @ 0x1800D4EF4
 * Callers:
 *     ??$make_shared@U?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@AEAPEAV_CancellationTokenState@2pplx@@AEAUscheduler_ptr@3@@std@@YA?AV?$shared_ptr@U?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@@0@AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@Z @ 0x1800DDF44 (--$make_shared@U-$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@AEAPEAV_Cancell.c)
 * Callees:
 *     ??0?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@QEAA@PEAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2@@Z @ 0x1800E0C80 (--0-$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@QEAA@PEAV_CancellationTokenS.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800E214C (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall std::_Ref_count_obj<Concurrency::details::_Task_impl<wil::cloud_store_save_result>>::_Ref_count_obj<Concurrency::details::_Task_impl<wil::cloud_store_save_result>>(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v3; // rdi
  __int64 v7; // rdx
  _BYTE v9[16]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]

  v3 = a1 + 16;
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>>::`vftable';
  if ( a1 != -16 )
  {
    std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v9, a3);
    v7 = *a2;
    v10 = *(_QWORD *)(a3 + 16);
    Concurrency::details::_Task_impl<wil::cloud_store_save_result>::_Task_impl<wil::cloud_store_save_result>(v3, v7, v9);
  }
  return a1;
}
