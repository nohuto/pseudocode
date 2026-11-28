/*
 * XREFs of McGenEventUnregister @ 0x1C0046FF4
 * Callers:
 *     NtfsFsdShutdown @ 0x1C01E0EE0 (NtfsFsdShutdown.c)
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
