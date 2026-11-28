/*
 * XREFs of McGenEventRegister @ 0x1C00064EC
 * Callers:
 *     DriverEntry @ 0x1C0024030 (DriverEntry.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall McGenEventRegister(
        LPCGUID ProviderId,
        PETWENABLECALLBACK EnableCallback,
        PVOID CallbackContext,
        PREGHANDLE RegHandle)
{
  if ( Microsoft_Windows_PartitionHandle )
    return 0;
  else
    return EtwRegister(
             &Microsoft_Windows_Partition,
             McGenControlCallbackV2,
             &Microsoft_Windows_Partition_Context,
             &Microsoft_Windows_PartitionHandle);
}
