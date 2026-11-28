/*
 * XREFs of IPSecGetActiveOperationCount @ 0x1C02217EC
 * Callers:
 *     NlCleanup @ 0x1C020E0E0 (NlCleanup.c)
 * Callees:
 *     <none>
 */

__int64 IPSecGetActiveOperationCount()
{
  return (unsigned int)_InterlockedExchangeAdd(&dword_1C01E61C4, 0);
}
