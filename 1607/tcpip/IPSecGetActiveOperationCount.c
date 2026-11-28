/*
 * XREFs of IPSecGetActiveOperationCount @ 0x1C01FC77C
 * Callers:
 *     NlCleanup @ 0x1C01F8858 (NlCleanup.c)
 * Callees:
 *     <none>
 */

__int64 IPSecGetActiveOperationCount()
{
  return (unsigned int)_InterlockedExchangeAdd(&dword_1C01D1044, 0);
}
