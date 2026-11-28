/*
 * XREFs of IPSecCheckDriverUnloadingAndIncrementOperationCount @ 0x1C01FBFE4
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C01E7910 (IPSecDispatchDevCtl.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C01FEFEC (IPSecAllocateAndQueueWorkItem.c)
 * Callees:
 *     <none>
 */

char IPSecCheckDriverUnloadingAndIncrementOperationCount()
{
  if ( dword_1C01BFB40 )
    return 1;
  _InterlockedIncrement(&dword_1C01BFB44);
  return 0;
}
