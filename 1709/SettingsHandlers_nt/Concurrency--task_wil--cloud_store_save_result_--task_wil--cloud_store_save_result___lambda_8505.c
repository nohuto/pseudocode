/*
 * XREFs of Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_850582288c0f075ad29f2bb3b211f2da___ @ 0x1801C73DC
 * Callers:
 *     _lambda_c12c3795cf14235fa367e4af7bbb9442_::operator() @ 0x18002DBE8 (_lambda_c12c3795cf14235fa367e4af7bbb9442_--operator().c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800C8BCC (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1800C963C (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x1800CA16C (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x1800CD6C0 (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 *     ?_CreateImpl@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1800CD81C (-_CreateImpl@-$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAAXPEAV_CancellationTokenState.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x1800CECB0 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInli.c)
 *     _lambda_850582288c0f075ad29f2bb3b211f2da_::_lambda_850582288c0f075ad29f2bb3b211f2da_ @ 0x1801D16C0 (_lambda_850582288c0f075ad29f2bb3b211f2da_--_lambda_850582288c0f075ad29f2bb3b211f2da_.c)
 *     Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_850582288c0f075ad29f2bb3b211f2da__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_850582288c0f075ad29f2bb3b211f2da__Concurrency::details::_TypeSelectorNoAsync_ @ 0x1801D1B70 (Concurrency--task_wil--cloud_store_save_result_--_InitialTaskHandle_wil--cloud_stor_ea_1801D1B70.c)
 *     _lambda_ff8db0bdb59fdf3e5f469d9823c81667_::__lambda_ff8db0bdb59fdf3e5f469d9823c81667_ @ 0x1801D269C (_lambda_ff8db0bdb59fdf3e5f469d9823c81667_--__lambda_ff8db0bdb59fdf3e5f469d9823c81667_.c)
 */

// Hidden C++ exception states: #wind=5
__int64 *__fastcall Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_850582288c0f075ad29f2bb3b211f2da___(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rax
  pplx::details::_RefCounterBase *v8; // rax
  __int64 v10[4]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v11[3]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+60h] [rbp-A8h]
  __int64 v13; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v14[280]; // [rsp+170h] [rbp+68h] BYREF
  _UNKNOWN *retaddr; // [rsp+290h] [rbp+188h]
  pplx::details::_RefCounterBase *v16; // [rsp+2A8h] [rbp+1A0h] BYREF

  v10[3] = -2LL;
  v4 = 0LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  Concurrency::task_options::task_options((Concurrency::task_options *)v11);
  v5 = lambda_850582288c0f075ad29f2bb3b211f2da_::_lambda_850582288c0f075ad29f2bb3b211f2da_(&v13);
  lambda_ff8db0bdb59fdf3e5f469d9823c81667_::__lambda_ff8db0bdb59fdf3e5f469d9823c81667_(v5 + 40);
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v10, v11);
  v10[2] = v11[2];
  v6 = v12;
  if ( v12 )
    _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 8), 1u);
  v16 = (pplx::details::_RefCounterBase *)v6;
  if ( !v6 )
    v6 = 2LL;
  Concurrency::task<wil::cloud_store_save_result>::_CreateImpl(a1, v6, v10);
  pplx::cancellation_token::_Clear(&v16);
  *(_QWORD *)(*a1 + 152) = retaddr;
  v7 = lambda_850582288c0f075ad29f2bb3b211f2da_::_lambda_850582288c0f075ad29f2bb3b211f2da_(v14);
  lambda_ff8db0bdb59fdf3e5f469d9823c81667_::__lambda_ff8db0bdb59fdf3e5f469d9823c81667_(v7 + 40);
  *(_BYTE *)(*a1 + 20) = 0;
  *(_BYTE *)(*a1 + 22) = 0;
  v8 = (pplx::details::_RefCounterBase *)operator new(0x128uLL);
  v16 = v8;
  if ( v8 )
    v4 = Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_850582288c0f075ad29f2bb3b211f2da__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_850582288c0f075ad29f2bb3b211f2da__Concurrency::details::_TypeSelectorNoAsync_(
           v8,
           a1,
           a2);
  Concurrency::details::_Task_impl_base::_ScheduleTask(*a1, v4, 0);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v11);
  lambda_ff8db0bdb59fdf3e5f469d9823c81667_::__lambda_ff8db0bdb59fdf3e5f469d9823c81667_(a2 + 40);
  return a1;
}
