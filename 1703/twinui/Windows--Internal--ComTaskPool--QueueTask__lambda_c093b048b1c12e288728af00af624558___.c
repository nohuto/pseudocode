/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_c093b048b1c12e288728af00af624558___ @ 0x18008F14C
 * Callers:
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x1800473D0 (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_c093b048b1c12e288728af00af624558___ @ 0x18008F1A4 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_c093b048b1c12e288728af00af624558___.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_c093b048b1c12e288728af00af624558___(
        Windows::Internal::TaskApartment lambda,
        Windows::Internal::TaskOptions apartment,
        unsigned int options,
        CSingleViewShellExperience::Launch::__l2::<lambda_c093b048b1c12e288728af00af624558> *dwCallingContext)
{
  unsigned int v4; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *v5; // rax
  unsigned int v6; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> dwCallingContexta[3]; // [rsp+30h] [rbp-18h] BYREF

  dwCallingContexta[1].ptr_ = (Windows::Internal::IComPoolTask *)-2LL;
  v4 = s_launchTaskCallingContext;
  v5 = Windows::Internal::ComTaskPool::WrapWithTask__lambda_c093b048b1c12e288728af00af624558___(
         dwCallingContexta,
         dwCallingContext);
  v6 = Windows::Internal::ComTaskPool::RunTask(MTA, TraceLogging, v4, 0, v5->ptr_, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(dwCallingContexta);
  return v6;
}
