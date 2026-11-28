/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___::InternalResumeRT @ 0x1803E2150
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802E9A74 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     CSafeElementProxy::InvokeAsync__lambda_63e8ebfa0a225d174f0540ad4b78040b___ @ 0x1803E1314 (CSafeElementProxy--InvokeAsync__lambda_63e8ebfa0a225d174f0540ad4b78040b___.c)
 *     ?_RetrieveAppCommands@SettingsController@@AEAAJXZ @ 0x1803E2AC4 (-_RetrieveAppCommands@SettingsController@@AEAAJXZ.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___::InternalResumeRT(
        __int64 a1)
{
  HDCONTEXT__ *v2; // r8
  __int64 v3; // rcx
  ISafeElementProxyInvokeHelper_vtbl *func; // [rsp+30h] [rbp+8h] BYREF

  SettingsController::_RetrieveAppCommands(*(SettingsController **)(a1 + 72));
  v3 = *(_QWORD *)(a1 + 72);
  if ( !*(_BYTE *)(v3 + 234) )
  {
    func = *(ISafeElementProxyInvokeHelper_vtbl **)(a1 + 72);
    CSafeElementProxy::InvokeAsync__lambda_63e8ebfa0a225d174f0540ad4b78040b___(
      (ISafeElementProxyInvokeHelper_vtbl *)v3,
      &func,
      v2);
  }
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 72));
  return 0LL;
}
