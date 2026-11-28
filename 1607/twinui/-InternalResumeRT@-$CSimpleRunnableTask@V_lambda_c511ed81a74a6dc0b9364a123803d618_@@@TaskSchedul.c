/*
 * XREFs of ?InternalResumeRT@?$CSimpleRunnableTask@V_lambda_c511ed81a74a6dc0b9364a123803d618_@@@TaskScheduler@shell@@UEAAJXZ @ 0x1804C9BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1803F705C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     ??$InvokeAsync@V_lambda_63e8ebfa0a225d174f0540ad4b78040b_@@@CSafeElementProxy@@QEAAJAEBV_lambda_63e8ebfa0a225d174f0540ad4b78040b_@@PEAX@Z @ 0x1804C8EBC (--$InvokeAsync@V_lambda_63e8ebfa0a225d174f0540ad4b78040b_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 *     ?_RetrieveAppCommands@SettingsController@@AEAAJXZ @ 0x1804CA5CC (-_RetrieveAppCommands@SettingsController@@AEAAJXZ.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_c511ed81a74a6dc0b9364a123803d618_>::InternalResumeRT(
        __int64 a1)
{
  struct HDCONTEXT__ *v2; // r8
  __int64 v3; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  SettingsController::_RetrieveAppCommands(*(SettingsController **)(a1 + 72));
  v3 = *(_QWORD *)(a1 + 72);
  if ( !*(_BYTE *)(v3 + 234) )
  {
    v5 = *(_QWORD *)(a1 + 72);
    CSafeElementProxy::InvokeAsync<_lambda_63e8ebfa0a225d174f0540ad4b78040b_>(v3, &v5, v2);
  }
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 72));
  return 0LL;
}
