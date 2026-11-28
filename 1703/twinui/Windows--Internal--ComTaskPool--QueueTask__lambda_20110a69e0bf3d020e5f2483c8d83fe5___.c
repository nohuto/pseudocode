/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_20110a69e0bf3d020e5f2483c8d83fe5___ @ 0x180369B30
 * Callers:
 *     ?_OnClientWindowReadyForPresentationChanged@OOBEExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x18036B130 (-_OnClientWindowReadyForPresentationChanged@OOBEExperienceManager@@AEAAJPEAUIClientWindowState@V.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_20110a69e0bf3d020e5f2483c8d83fe5___ @ 0x180369BA0 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_20110a69e0bf3d020e5f2483c8d83fe5___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_20110a69e0bf3d020e5f2483c8d83fe5___(
        Windows::Internal::TaskApartment lambda,
        OOBEExperienceManager::_OnClientWindowReadyForPresentationChanged::__l32::<lambda_20110a69e0bf3d020e5f2483c8d83fe5> *apartment)
{
  Windows::Internal::IComPoolTask *pTask; // rbx
  DWORD CurrentThreadId; // eax
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> result; // [rsp+60h] [rbp+18h] BYREF

  pTask = Windows::Internal::ComTaskPool::WrapWithTask__lambda_20110a69e0bf3d020e5f2483c8d83fe5___(&result, apartment)->ptr_;
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(pTask) = Windows::Internal::ComTaskPool::RunTask(STA, None, CurrentThreadId, 0, pTask, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&result);
  return (unsigned int)pTask;
}
