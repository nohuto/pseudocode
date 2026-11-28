/*
 * XREFs of ?_Make@?$_Task_ptr@J@details@Concurrency@@SA?AV?$shared_ptr@U?$_Task_impl@J@details@Concurrency@@@std@@PEAV_CancellationTokenState@2pplx@@Uscheduler_ptr@3@@Z @ 0x1801A241C
 * Callers:
 *     ?_CreateImpl@?$task@J@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1801A2068 (-_CreateImpl@-$task@J@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@U?$_Task_impl@J@details@Concurrency@@AEAPEAV_CancellationTokenState@2pplx@@AEAUscheduler_ptr@3@@std@@YA?AV?$shared_ptr@U?$_Task_impl@J@details@Concurrency@@@0@AEAPEAV_CancellationTokenState@details@pplx@@AEAUscheduler_ptr@Concurrency@@@Z @ 0x18019CC10 (--$make_shared@U-$_Task_impl@J@details@Concurrency@@AEAPEAV_CancellationTokenState@2pplx@@AEAUsc.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Concurrency::details::_Task_ptr<long>::_Make(_QWORD *a1, __int64 a2, __int64 *a3)
{
  std::_Ref_count_base *v5; // rcx
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v7 = a2;
  std::make_shared<Concurrency::details::_Task_impl<long>,pplx::details::_CancellationTokenState * &,Concurrency::scheduler_ptr &>(
    a1,
    &v7,
    a3);
  v5 = (std::_Ref_count_base *)a3[1];
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return a1;
}
