/*
 * XREFs of ??$?0AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@?$_Ref_count_obj@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@Z @ 0x1800FDEE4
 * Callers:
 *     ??$make_shared@U?$_Task_impl@E@details@Concurrency@@AEAPEAV_CancellationTokenState@2pplx@@AEAUscheduler_ptr@3@@std@@YA?AV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@0@AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@Z @ 0x1800FF3FC (--$make_shared@U-$_Task_impl@E@details@Concurrency@@AEAPEAV_CancellationTokenState@2pplx@@AEAUsc.c)
 * Callees:
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800E214C (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$_Task_impl@E@details@Concurrency@@QEAA@PEAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2@@Z @ 0x1800FF9BC (--0-$_Task_impl@E@details@Concurrency@@QEAA@PEAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2@.c)
 */

__int64 __fastcall std::_Ref_count_obj<Concurrency::details::_Task_impl<unsigned char>>::_Ref_count_obj<Concurrency::details::_Task_impl<unsigned char>>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v3; // rdi
  __int64 v7; // rdx
  _QWORD v9[5]; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1 + 16;
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>>::`vftable';
  if ( a1 != -16 )
  {
    std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v9, a3);
    v7 = *a2;
    v9[2] = a3[2];
    Concurrency::details::_Task_impl<unsigned char>::_Task_impl<unsigned char>(v3, v7, v9);
  }
  return a1;
}
