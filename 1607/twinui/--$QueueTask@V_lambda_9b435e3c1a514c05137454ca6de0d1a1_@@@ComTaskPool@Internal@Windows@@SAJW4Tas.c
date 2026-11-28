/*
 * XREFs of ??$QueueTask@V_lambda_9b435e3c1a514c05137454ca6de0d1a1_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_9b435e3c1a514c05137454ca6de0d1a1_@@@Z @ 0x18043EB18
 * Callers:
 *     ?_ProvideLegacyResources@NotesManager@@AEAAJXZ @ 0x18044C3B4 (-_ProvideLegacyResources@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_9b435e3c1a514c05137454ca6de0d1a1_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_9b435e3c1a514c05137454ca6de0d1a1_@@@Z @ 0x18043F280 (--$WrapWithTask@V_lambda_9b435e3c1a514c05137454ca6de0d1a1_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Windows::Internal::ComTaskPool::QueueTask<_lambda_9b435e3c1a514c05137454ca6de0d1a1_>()
{
  __int64 v0; // rbx
  DWORD CurrentThreadId; // eax
  char *v3; // [rsp+60h] [rbp+18h] BYREF

  v0 = *(_QWORD *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_9b435e3c1a514c05137454ca6de0d1a1_>(&v3);
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(v0) = Windows::Internal::ComTaskPool::RunTask(2u, 0, CurrentThreadId, 0, v0, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v3);
  return (unsigned int)v0;
}
