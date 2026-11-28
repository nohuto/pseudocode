/*
 * XREFs of ??$QueueTask@V_lambda_bd53d38317d709571c4354880c55e743_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_bd53d38317d709571c4354880c55e743_@@@Z @ 0x18041EC60
 * Callers:
 *     ?_ActivateWindow@MsaWindowManagerImpl@@AEAAJXZ @ 0x1804218E8 (-_ActivateWindow@MsaWindowManagerImpl@@AEAAJXZ.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_bd53d38317d709571c4354880c55e743_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_bd53d38317d709571c4354880c55e743_@@@Z @ 0x18041EE64 (--$WrapWithTask@V_lambda_bd53d38317d709571c4354880c55e743_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_bd53d38317d709571c4354880c55e743_>(
        __int64 a1,
        char *a2)
{
  __int64 v2; // rbx
  DWORD CurrentThreadId; // eax
  char *v5; // [rsp+58h] [rbp+10h] BYREF

  v5 = a2;
  v2 = *(_QWORD *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_bd53d38317d709571c4354880c55e743_>(&v5);
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(v2) = Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, 0, v2, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v5);
  return (unsigned int)v2;
}
