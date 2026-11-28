/*
 * XREFs of ??$QueueTaskWithDelay@V_lambda_e9bdf37206b3e145754a06ae51218f4d_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@$$QEAV_lambda_e9bdf37206b3e145754a06ae51218f4d_@@@Z @ 0x18041A100
 * Callers:
 *     ?RelaunchSIPWithDelay@TouchKeyboardExperienceManager@@AEAAJXZ @ 0x18041AE60 (-RelaunchSIPWithDelay@TouchKeyboardExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_e9bdf37206b3e145754a06ae51218f4d_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_e9bdf37206b3e145754a06ae51218f4d_@@@Z @ 0x18041A1BC (--$WrapWithTask@V_lambda_e9bdf37206b3e145754a06ae51218f4d_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_e9bdf37206b3e145754a06ae51218f4d_>(
        __int64 a1,
        __int64 a2,
        char *a3,
        __int64 a4)
{
  __int64 v4; // rbx
  DWORD CurrentThreadId; // eax
  char *v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = a3;
  v4 = *(_QWORD *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_e9bdf37206b3e145754a06ae51218f4d_>(&v7, a4);
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(v4) = Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, 0x7D0u, v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v7);
  return (unsigned int)v4;
}
