/*
 * XREFs of WerUnregisterMemoryBlock @ 0x180010040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WerUnregisterMemoryBlock(PVOID pvAddress)
{
  return WerpUnregisterMemoryBlock(pvAddress, 0);
}
