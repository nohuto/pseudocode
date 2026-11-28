/*
 * XREFs of McGenEventUnregister @ 0x1C0008548
 * Callers:
 *     PmUnload @ 0x1C001CEC0 (PmUnload.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall McGenEventUnregister(PREGHANDLE RegHandle)
{
  ULONG result; // eax

  if ( !Microsoft_Windows_PartitionHandle )
    return 0;
  result = EtwUnregister(Microsoft_Windows_PartitionHandle);
  Microsoft_Windows_PartitionHandle = 0LL;
  return result;
}
