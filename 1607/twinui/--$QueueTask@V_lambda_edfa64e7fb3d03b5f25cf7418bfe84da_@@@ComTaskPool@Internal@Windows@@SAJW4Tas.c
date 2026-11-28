/*
 * XREFs of ??$QueueTask@V_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_@@@Z @ 0x180025D9C
 * Callers:
 *     ?ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@1@Z @ 0x180028870 (-ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHosted.c)
 * Callees:
 *     ??$WrapWithTask@V_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_@@@Z @ 0x180029D14 (--$WrapWithTask@V_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Windows::Internal::ComTaskPool::QueueTask<_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_>()
{
  DWORD CurrentThreadId; // eax
  unsigned int v1; // ebx
  char v3; // [rsp+60h] [rbp+18h] BYREF

  Windows::Internal::ComTaskPool::WrapWithTask<_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_>(&v3);
  CurrentThreadId = GetCurrentThreadId();
  v1 = Windows::Internal::ComTaskPool::RunTask(3LL, 0LL, CurrentThreadId, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v3);
  return v1;
}
