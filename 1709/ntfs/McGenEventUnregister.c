/*
 * XREFs of McGenEventUnregister @ 0x1C004A8CC
 * Callers:
 *     NtfsFsdShutdown @ 0x1C01F2D70 (NtfsFsdShutdown.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall McGenEventUnregister(PREGHANDLE RegHandle)
{
  ULONG result; // eax

  if ( !NtfsSystemEventProvider_Context )
    return 0;
  result = EtwUnregister(NtfsSystemEventProvider_Context);
  NtfsSystemEventProvider_Context = 0LL;
  return result;
}
