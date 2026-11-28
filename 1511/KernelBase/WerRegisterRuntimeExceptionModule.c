/*
 * XREFs of WerRegisterRuntimeExceptionModule @ 0x18006E150
 * Callers:
 *     <none>
 * Callees:
 *     IsGetApplicationRecoveryCallbackWorkerPresent @ 0x18007B228 (IsGetApplicationRecoveryCallbackWorkerPresent.c)
 */

HRESULT __stdcall WerRegisterRuntimeExceptionModule(PCWSTR pwszOutOfProcessCallbackDll, PVOID pContext)
{
  if ( (unsigned __int8)IsGetApplicationRecoveryCallbackWorkerPresent() )
    return WerRegisterRuntimeExceptionModuleWorker(pwszOutOfProcessCallbackDll, pContext);
  else
    return -2147467263;
}
