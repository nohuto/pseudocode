/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_2bfdcd731751a89f3237d8cf4c48dd67___ @ 0x180473704
 * Callers:
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x180474654 (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2bfdcd731751a89f3237d8cf4c48dd67___::CTaskWrapper__lambda_2bfdcd731751a89f3237d8cf4c48dd67_____lambda_2bfdcd731751a89f3237d8cf4c48dd67___ @ 0x1804734C8 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2bfdcd731751a89f3237d8cf4c48dd67___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_2bfdcd731751a89f3237d8cf4c48dd67___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        TabletModeController::SetModeInternal::__l18::<lambda_2bfdcd731751a89f3237d8cf4c48dd67> *options)
{
  Windows::Internal::IComPoolTask *pTask; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v7; // rax
  Windows::Internal::IComPoolTask *v8; // rax
  unsigned int v9; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v11; // [rsp+30h] [rbp-18h] BYREF

  pTask = 0LL;
  v7 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x28uLL, &std::nothrow);
  if ( v7 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2bfdcd731751a89f3237d8cf4c48dd67___::CTaskWrapper__lambda_2bfdcd731751a89f3237d8cf4c48dd67_____lambda_2bfdcd731751a89f3237d8cf4c48dd67___(
      v7,
      (__int64)options);
    pTask = v8;
  }
  v11.ptr_ = pTask;
  v9 = Windows::Internal::ComTaskPool::RunTask(Any, TraceLogging, apartment, 0, pTask, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v11);
  return v9;
}
