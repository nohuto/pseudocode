/*
 * XREFs of WerUnregisterRuntimeExceptionModule @ 0x18009B3D0
 * Callers:
 *     <none>
 * Callees:
 *     IsGetApplicationRecoveryCallbackWorkerPresent @ 0x18007B3E8 (IsGetApplicationRecoveryCallbackWorkerPresent.c)
 */

HRESULT __stdcall WerUnregisterRuntimeExceptionModule(PCWSTR pwszOutOfProcessCallbackDll, PVOID pContext)
{
  if ( IsGetApplicationRecoveryCallbackWorkerPresent() )
    return WerUnregisterRuntimeExceptionModuleWorker(pwszOutOfProcessCallbackDll, pContext);
  else
    return -2147467263;
}
