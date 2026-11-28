/*
 * XREFs of WerUnregisterMemoryBlock @ 0x18006FD20
 * Callers:
 *     <none>
 * Callees:
 *     IsGetApplicationRecoveryCallbackWorkerPresent @ 0x18007B228 (IsGetApplicationRecoveryCallbackWorkerPresent.c)
 */

HRESULT __stdcall WerUnregisterMemoryBlock(PVOID pvAddress)
{
  if ( (unsigned __int8)IsGetApplicationRecoveryCallbackWorkerPresent() )
    return WerUnregisterMemoryBlockWorker(pvAddress);
  else
    return -2147467263;
}
