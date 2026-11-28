/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_56bf2cf466c511de0a79be2a3ec217ef___ @ 0x18032D72C
 * Callers:
 *     ??$CallControllerAsync@UISwitchItemController@@UISwitchItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@P8ISwitchItemController@@EAAXPEAUISwitchItem@@@ZV?$ComPtr@UISwitchItem@@@23@@Z @ 0x18032D464 (--$CallControllerAsync@UISwitchItemController@@UISwitchItem@@@AsyncControllerHelpers@@YAXAEAV-$C.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_56bf2cf466c511de0a79be2a3ec217ef___::CTaskWrapper__lambda_56bf2cf466c511de0a79be2a3ec217ef_____lambda_56bf2cf466c511de0a79be2a3ec217ef___ @ 0x18032D31C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_56bf2cf466c511de0a79be2a3ec217ef___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_56bf2cf466c511de0a79be2a3ec217ef___(
        Windows::Internal::TaskApartment apartment,
        AsyncControllerHelpers::CallControllerAsync::__l5::<lambda_56bf2cf466c511de0a79be2a3ec217ef> *lambda)
{
  Windows::Internal::IComPoolTask *pTask; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v5; // rax
  Windows::Internal::IComPoolTask *v6; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v8; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v10; // [rsp+50h] [rbp+18h] BYREF

  pTask = 0LL;
  v5 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x28uLL, &std::nothrow);
  if ( v5 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_56bf2cf466c511de0a79be2a3ec217ef___::CTaskWrapper__lambda_56bf2cf466c511de0a79be2a3ec217ef_____lambda_56bf2cf466c511de0a79be2a3ec217ef___(
      v5,
      (__int64)lambda);
    pTask = v6;
  }
  v10.ptr_ = pTask;
  CurrentThreadId = GetCurrentThreadId();
  v8 = Windows::Internal::ComTaskPool::RunTask(apartment, None, CurrentThreadId, 0, pTask, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v10);
  return v8;
}
