/*
 * XREFs of WerUnregisterMemoryBlock @ 0x18007B400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WerUnregisterMemoryBlock(PVOID pvAddress)
{
  return WerpUnregisterMemoryBlock(pvAddress, 0);
}
