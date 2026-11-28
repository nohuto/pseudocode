/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_a7ea105f6658f528f23323f1edb24096___ @ 0x1801FD80C
 * Callers:
 *     ?InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x1801FEB30 (-InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a7ea105f6658f528f23323f1edb24096___::CTaskWrapper__lambda_a7ea105f6658f528f23323f1edb24096_____lambda_a7ea105f6658f528f23323f1edb24096___ @ 0x1801FD4F8 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a7ea105f6658f528f23323f1edb24096___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_a7ea105f6658f528f23323f1edb24096___(
        Windows::Internal::TaskApartment lambda,
        CShellChromeControls::InvokeAppBar::__l24::<lambda_a7ea105f6658f528f23323f1edb24096> *apartment)
{
  Windows::Internal::IComPoolTask *pTask; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v4; // rax
  Windows::Internal::IComPoolTask *v5; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v9; // [rsp+50h] [rbp+18h] BYREF

  pTask = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x20uLL, &std::nothrow);
  if ( v4 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a7ea105f6658f528f23323f1edb24096___::CTaskWrapper__lambda_a7ea105f6658f528f23323f1edb24096_____lambda_a7ea105f6658f528f23323f1edb24096___(
      v4,
      apartment);
    pTask = v5;
  }
  v9.ptr_ = pTask;
  CurrentThreadId = GetCurrentThreadId();
  v7 = Windows::Internal::ComTaskPool::RunTask(Any, None, CurrentThreadId, 0, pTask, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v9);
  return v7;
}
