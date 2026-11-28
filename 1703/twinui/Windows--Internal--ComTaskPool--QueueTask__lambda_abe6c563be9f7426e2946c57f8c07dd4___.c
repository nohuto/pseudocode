/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___ @ 0x1804455E0
 * Callers:
 *     ?NotifySplashScreenDismissed@CSplashScreenEvents@@UEAAJXZ @ 0x180445E00 (-NotifySplashScreenDismissed@CSplashScreenEvents@@UEAAJXZ.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___ @ 0x180445754 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___(
        Windows::Internal::TaskApartment lambda,
        CSplashScreenEvents::NotifySplashScreenDismissed::__l5::<lambda_abe6c563be9f7426e2946c57f8c07dd4> *apartment)
{
  Windows::Internal::IComPoolTask *pTask; // rbx
  DWORD CurrentThreadId; // eax
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> result; // [rsp+60h] [rbp+18h] BYREF

  pTask = Windows::Internal::ComTaskPool::WrapWithTask__lambda_abe6c563be9f7426e2946c57f8c07dd4___(&result, apartment)->ptr_;
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(pTask) = Windows::Internal::ComTaskPool::RunTask(STA, None, CurrentThreadId, 0, pTask, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&result);
  return (unsigned int)pTask;
}
