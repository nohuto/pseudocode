/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_9f8455ce09b9fb440569e231a9fac540___ @ 0x180373120
 * Callers:
 *     ?Activate@WinRTRecentItem@Discover@PenWorkspace@@UEAAJXZ @ 0x180373400 (-Activate@WinRTRecentItem@Discover@PenWorkspace@@UEAAJXZ.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_9f8455ce09b9fb440569e231a9fac540___ @ 0x180373180 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_9f8455ce09b9fb440569e231a9fac540___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_9f8455ce09b9fb440569e231a9fac540___(
        Windows::Internal::TaskApartment lambda,
        PenWorkspace::Discover::WinRTRecentItem::Activate::__l2::<lambda_9f8455ce09b9fb440569e231a9fac540> *apartment)
{
  Windows::Internal::IComPoolTask *pTask; // rbx
  DWORD CurrentThreadId; // eax
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> result; // [rsp+60h] [rbp+18h] BYREF

  pTask = Windows::Internal::ComTaskPool::WrapWithTask__lambda_9f8455ce09b9fb440569e231a9fac540___(&result, apartment)->ptr_;
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(pTask) = Windows::Internal::ComTaskPool::RunTask(MTA, None, CurrentThreadId, 0, pTask, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&result);
  return (unsigned int)pTask;
}
