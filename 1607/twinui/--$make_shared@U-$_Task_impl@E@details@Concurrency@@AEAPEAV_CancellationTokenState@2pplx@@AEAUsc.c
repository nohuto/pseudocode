/*
 * XREFs of ??$make_shared@U?$_Task_impl@E@details@Concurrency@@AEAPEAV_CancellationTokenState@2pplx@@AEAUscheduler_ptr@3@@std@@YA?AV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@0@AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@Z @ 0x1803BB1E0
 * Callers:
 *     ?_Make@?$_Task_ptr@E@details@Concurrency@@SA?AV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@PEAV_CancellationTokenState@2pplx@@Uscheduler_ptr@3@@Z @ 0x1803CFB18 (-_Make@-$_Task_ptr@E@details@Concurrency@@SA-AV-$shared_ptr@U-$_Task_impl@E@details@Concurrency@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x180276C94 (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 *     ??$?0AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@?$_Ref_count_obj@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@Z @ 0x1803A96E8 (--$-0AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@-$_Ref_count_o.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<Concurrency::details::_Task_impl<unsigned char>,pplx::details::_CancellationTokenState * &,Concurrency::scheduler_ptr &>(
        _QWORD *a1,
        _QWORD *a2,
        const struct Concurrency::scheduler_ptr *a3)
{
  void *v6; // rax

  v6 = operator new(0xB8uLL);
  if ( v6 )
    v6 = (void *)std::_Ref_count_obj<Concurrency::details::_Task_impl<unsigned char>>::_Ref_count_obj<Concurrency::details::_Task_impl<unsigned char>>(
                   (__int64)v6,
                   a2,
                   a3);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<CCrashDetector>::_Reset0(a1, (__int64)v6 + 16, (__int64)v6);
  return a1;
}
