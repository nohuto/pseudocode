/*
 * XREFs of ??$QueueTask@V_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_@@@Z @ 0x180458EC0
 * Callers:
 *     ?Activate@WinRTRecentItem@Discover@PenWorkspace@@UEAAJXZ @ 0x1804592D0 (-Activate@WinRTRecentItem@Discover@PenWorkspace@@UEAAJXZ.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_@@@Z @ 0x180458F24 (--$WrapWithTask@V_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Windows::Internal::ComTaskPool::QueueTask<_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_>()
{
  __int64 v0; // rbx
  DWORD CurrentThreadId; // eax
  char *v3; // [rsp+60h] [rbp+18h] BYREF

  v0 = *(_QWORD *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_>(&v3);
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(v0) = Windows::Internal::ComTaskPool::RunTask(0, 0, CurrentThreadId, 0, v0, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v3);
  return (unsigned int)v0;
}
