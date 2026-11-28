/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_61c49483325dff09224f8744cb10d8ac___ @ 0x1804A08B0
 * Callers:
 *     ?ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1804A10E0 (-ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEA.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_61c49483325dff09224f8744cb10d8ac___::CTaskWrapper__lambda_61c49483325dff09224f8744cb10d8ac_____lambda_61c49483325dff09224f8744cb10d8ac___ @ 0x1804A0388 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_61c49483325dff09224f8744cb10d8ac___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_61c49483325dff09224f8744cb10d8ac___(
        Windows::Internal::TaskApartment dwMillisecondsFromNow,
        unsigned int lambda,
        IUnknown **apartment,
        CPrivacyUIController::ApplicationChanged::__l8::<lambda_61c49483325dff09224f8744cb10d8ac> *a4)
{
  Windows::Internal::IComPoolTask *pTask; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v7; // rax
  Windows::Internal::IComPoolTask *v8; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v10; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v12; // [rsp+50h] [rbp+18h] BYREF

  v12.ptr_ = (Windows::Internal::IComPoolTask *)apartment;
  pTask = 0LL;
  v7 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x30uLL, &std::nothrow);
  if ( v7 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_61c49483325dff09224f8744cb10d8ac___::CTaskWrapper__lambda_61c49483325dff09224f8744cb10d8ac_____lambda_61c49483325dff09224f8744cb10d8ac___(
      v7,
      (__int64)a4);
    pTask = v8;
  }
  v12.ptr_ = pTask;
  CurrentThreadId = GetCurrentThreadId();
  v10 = Windows::Internal::ComTaskPool::RunTask(Any, None, CurrentThreadId, lambda, pTask, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v12);
  return v10;
}
