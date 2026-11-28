/*
 * XREFs of IPSecDecrementActiveOperationCount @ 0x1C02217D8
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C020E290 (IPSecDispatchDevCtl.c)
 * Callees:
 *     <none>
 */

__int64 IPSecDecrementActiveOperationCount()
{
  return (unsigned int)_InterlockedDecrement(&dword_1C01E61C4);
}
