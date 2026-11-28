/*
 * XREFs of IPSecCheckDriverUnloadingAndIncrementOperationCount @ 0x1C02217A8
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C020E290 (IPSecDispatchDevCtl.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C0224A50 (IPSecAllocateAndQueueWorkItem.c)
 * Callees:
 *     <none>
 */

char IPSecCheckDriverUnloadingAndIncrementOperationCount()
{
  if ( dword_1C01E61C0 )
    return 1;
  _InterlockedIncrement(&dword_1C01E61C4);
  return 0;
}
