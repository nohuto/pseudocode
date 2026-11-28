/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_4de2082f8d92723017ebdb5676c04982___ @ 0x1801A44BC
 * Callers:
 *     ?CloseView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveAppCrusher@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x1801A4670 (-CloseView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveAppCrusher@@W4APPCRUSH.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4de2082f8d92723017ebdb5676c04982___::CTaskWrapper__lambda_4de2082f8d92723017ebdb5676c04982_____lambda_4de2082f8d92723017ebdb5676c04982___ @ 0x1801A4454 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4de2082f8d92723017ebdb5676c04982___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_4de2082f8d92723017ebdb5676c04982___(
        Windows::Internal::TaskApartment lambda,
        ApplicationViewHelpers::CloseView::__l45::<lambda_4de2082f8d92723017ebdb5676c04982> *apartment)
{
  Windows::Internal::IComPoolTask *pTask; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v4; // rax
  Windows::Internal::IComPoolTask *v5; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v9; // [rsp+50h] [rbp+18h] BYREF

  pTask = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x30uLL, &std::nothrow);
  if ( v4 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4de2082f8d92723017ebdb5676c04982___::CTaskWrapper__lambda_4de2082f8d92723017ebdb5676c04982_____lambda_4de2082f8d92723017ebdb5676c04982___(
      v4,
      (__int64)apartment);
    pTask = v5;
  }
  v9.ptr_ = pTask;
  CurrentThreadId = GetCurrentThreadId();
  v7 = Windows::Internal::ComTaskPool::RunTask(STA, None, CurrentThreadId, 0, pTask, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v9);
  return v7;
}
