/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_b16bdaa6914bf4860f83efdfd83d32c0___ @ 0x1802FF3A4
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x18030BDD4 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_b16bdaa6914bf4860f83efdfd83d32c0___ @ 0x1802FF638 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_b16bdaa6914bf4860f83efdfd83d32c0___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_b16bdaa6914bf4860f83efdfd83d32c0___(
        Windows::Internal::TaskApartment lambda,
        ModalWindowExperienceManager::_ShowModalExperienceAsync::__l246::<lambda_b16bdaa6914bf4860f83efdfd83d32c0> *apartment)
{
  Windows::Internal::IComPoolTask *pTask; // rbx
  DWORD CurrentThreadId; // eax
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> result; // [rsp+60h] [rbp+18h] BYREF

  pTask = Windows::Internal::ComTaskPool::WrapWithTask__lambda_b16bdaa6914bf4860f83efdfd83d32c0___(&result, apartment)->ptr_;
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(pTask) = Windows::Internal::ComTaskPool::RunTask(MTA, None, CurrentThreadId, 0, pTask, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&result);
  return (unsigned int)pTask;
}
