/*
 * XREFs of IPSecGetActiveOperationCount @ 0x1C01EB8B4
 * Callers:
 *     NlCleanup @ 0x1C01E77E8 (NlCleanup.c)
 * Callees:
 *     <none>
 */

__int64 IPSecGetActiveOperationCount()
{
  return (unsigned int)_InterlockedExchangeAdd(&dword_1C01BFB44, 0);
}
