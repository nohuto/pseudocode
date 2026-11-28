/*
 * XREFs of WerUnregisterFile @ 0x18006F3E0
 * Callers:
 *     <none>
 * Callees:
 *     IsGetApplicationRecoveryCallbackWorkerPresent @ 0x18007B3E8 (IsGetApplicationRecoveryCallbackWorkerPresent.c)
 */

HRESULT __stdcall WerUnregisterFile(PCWSTR pwzFilePath)
{
  if ( (unsigned __int8)IsGetApplicationRecoveryCallbackWorkerPresent() )
    return WerUnregisterFileWorker(pwzFilePath);
  else
    return -2147467263;
}
