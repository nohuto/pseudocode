/*
 * XREFs of ??$QueueTask@V_lambda_e5f0854e2d49c9821f8031fdfacb73ef_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_e5f0854e2d49c9821f8031fdfacb73ef_@@@Z @ 0x1802A4F34
 * Callers:
 *     ?HandleDestruction@CImmersiveApp@@UEAA?AW4WINDOW_DESTROYED_RESULT@@AEBVCTaskWindowFinder@@PEAPEAUITaskWindow@@@Z @ 0x1800978D0 (-HandleDestruction@CImmersiveApp@@UEAA-AW4WINDOW_DESTROYED_RESULT@@AEBVCTaskWindowFinder@@PEAPEA.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_e5f0854e2d49c9821f8031fdfacb73ef_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_e5f0854e2d49c9821f8031fdfacb73ef_@@@Z @ 0x1802A4FE0 (--$WrapWithTask@V_lambda_e5f0854e2d49c9821f8031fdfacb73ef_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Windows::Internal::ComTaskPool::QueueTask<_lambda_e5f0854e2d49c9821f8031fdfacb73ef_>()
{
  __int64 v0; // rbx
  DWORD CurrentThreadId; // eax
  char *v3; // [rsp+60h] [rbp+18h] BYREF

  v0 = *(_QWORD *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_e5f0854e2d49c9821f8031fdfacb73ef_>(&v3);
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(v0) = Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, 0, v0, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v3);
  return (unsigned int)v0;
}
