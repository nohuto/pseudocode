/*
 * XREFs of ??$make_shared@U?$_Task_impl@J@details@Concurrency@@AEAPEAV_CancellationTokenState@2pplx@@AEAUscheduler_ptr@3@@std@@YA?AV?$shared_ptr@U?$_Task_impl@J@details@Concurrency@@@0@AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@Z @ 0x18019CC10
 * Callers:
 *     ?_Make@?$_Task_ptr@J@details@Concurrency@@SA?AV?$shared_ptr@U?$_Task_impl@J@details@Concurrency@@@std@@PEAV_CancellationTokenState@2pplx@@Uscheduler_ptr@3@@Z @ 0x1801A241C (-_Make@-$_Task_ptr@J@details@Concurrency@@SA-AV-$shared_ptr@U-$_Task_impl@J@details@Concurrency@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x1800FCE3C (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 *     ??$?0AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@?$_Ref_count_obj@U?$_Task_impl@J@details@Concurrency@@@std@@QEAA@AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@Z @ 0x18019C570 (--$-0AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@-_ea_18019C570.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Concurrency::details::_Task_impl<long>,pplx::details::_CancellationTokenState * &,Concurrency::scheduler_ptr &>(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3)
{
  void *v6; // rax

  v6 = operator new(0xB8uLL);
  if ( v6 )
    v6 = (void *)std::_Ref_count_obj<Concurrency::details::_Task_impl<long>>::_Ref_count_obj<Concurrency::details::_Task_impl<long>>(
                   (__int64)v6,
                   a2,
                   a3);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<CHandWritingData>::_Reset0(a1, (__int64)v6 + 16, (__int64)v6);
  return a1;
}
