/*
 * XREFs of IPSecCheckDriverUnloadingAndIncrementOperationCount @ 0x1C020D118
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C01F8980 (IPSecDispatchDevCtl.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C0210120 (IPSecAllocateAndQueueWorkItem.c)
 * Callees:
 *     <none>
 */

char IPSecCheckDriverUnloadingAndIncrementOperationCount()
{
  if ( dword_1C01D1040 )
    return 1;
  _InterlockedIncrement(&dword_1C01D1044);
  return 0;
}
