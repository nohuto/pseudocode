/*
 * XREFs of IPSecDecrementActiveOperationCount @ 0x1C0235480
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C02214F0 (IPSecDispatchDevCtl.c)
 * Callees:
 *     <none>
 */

__int64 IPSecDecrementActiveOperationCount()
{
  return (unsigned int)_InterlockedDecrement(&dword_1C01F8384);
}
