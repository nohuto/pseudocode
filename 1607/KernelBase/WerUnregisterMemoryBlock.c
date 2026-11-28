/*
 * XREFs of WerUnregisterMemoryBlock @ 0x1800705C0
 * Callers:
 *     <none>
 * Callees:
 *     IsGetApplicationRecoveryCallbackWorkerPresent @ 0x18007B3E8 (IsGetApplicationRecoveryCallbackWorkerPresent.c)
 */

HRESULT __stdcall WerUnregisterMemoryBlock(PVOID pvAddress)
{
  if ( (unsigned __int8)IsGetApplicationRecoveryCallbackWorkerPresent() )
    return WerUnregisterMemoryBlockWorker(pvAddress);
  else
    return -2147467263;
}
