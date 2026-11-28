/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_53715bea0934c8e4224e6c7e9c855490___ @ 0x180394644
 * Callers:
 *     ??$QueueEventInvocation@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@UIInspectable@@@STAThreadPool@@SAJPEAVCFileSavePickerUIBase@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@PEAUIInspectable@@W4TaskApartment@34@PEAX@Z @ 0x180394454 (--$QueueEventInvocation@VCFileSavePickerUIBase@@U-$ITypedEventHandler@PEAVFileSavePickerUI@Provi.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_53715bea0934c8e4224e6c7e9c855490___ @ 0x1803949A4 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_53715bea0934c8e4224e6c7e9c855490___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_53715bea0934c8e4224e6c7e9c855490___(
        Windows::Internal::TaskApartment lambda,
        STAThreadPool::QueueEventInvocation::__l5::<lambda_53715bea0934c8e4224e6c7e9c855490> *apartment)
{
  Windows::Internal::IComPoolTask *pTask; // rbx
  DWORD CurrentThreadId; // eax
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> result; // [rsp+60h] [rbp+18h] BYREF

  pTask = Windows::Internal::ComTaskPool::WrapWithTask__lambda_53715bea0934c8e4224e6c7e9c855490___(&result, apartment)->ptr_;
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(pTask) = Windows::Internal::ComTaskPool::RunTask(STA, None, CurrentThreadId, 0, pTask, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&result);
  return (unsigned int)pTask;
}
