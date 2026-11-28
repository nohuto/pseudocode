/*
 * XREFs of IPSecCheckDriverUnloadingAndIncrementOperationCount @ 0x1C0235450
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C02214F0 (IPSecDispatchDevCtl.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C0238624 (IPSecAllocateAndQueueWorkItem.c)
 * Callees:
 *     <none>
 */

char IPSecCheckDriverUnloadingAndIncrementOperationCount()
{
  if ( dword_1C01F8380 )
    return 1;
  _InterlockedIncrement(&dword_1C01F8384);
  return 0;
}
