/*
 * XREFs of WerUnregisterRuntimeExceptionModule @ 0x18009C780
 * Callers:
 *     <none>
 * Callees:
 *     IsGetApplicationRecoveryCallbackWorkerPresent @ 0x18007B228 (IsGetApplicationRecoveryCallbackWorkerPresent.c)
 */

HRESULT __stdcall WerUnregisterRuntimeExceptionModule(PCWSTR pwszOutOfProcessCallbackDll, PVOID pContext)
{
  if ( IsGetApplicationRecoveryCallbackWorkerPresent() )
    return WerUnregisterRuntimeExceptionModuleWorker(pwszOutOfProcessCallbackDll, pContext);
  else
    return -2147467263;
}
