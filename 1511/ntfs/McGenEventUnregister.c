/*
 * XREFs of McGenEventUnregister @ 0x1C004446C
 * Callers:
 *     NtfsFsdShutdown @ 0x1C01C55F0 (NtfsFsdShutdown.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall McGenEventUnregister(PREGHANDLE RegHandle)
{
  ULONG result; // eax

  if ( !NtfsHandle )
    return 0;
  result = EtwUnregister(NtfsHandle);
  NtfsHandle = 0LL;
  return result;
}
