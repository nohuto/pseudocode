/*
 * XREFs of IPSecGetActiveOperationCount @ 0x1C0235494
 * Callers:
 *     NlCleanup @ 0x1C0221348 (NlCleanup.c)
 * Callees:
 *     <none>
 */

__int64 IPSecGetActiveOperationCount()
{
  return (unsigned int)_InterlockedExchangeAdd(&dword_1C01F8384, 0);
}
