/*
 * XREFs of McGenEventUnregister @ 0x1800D003C
 * Callers:
 *     DllMain @ 0x18007AB18 (DllMain.c)
 *     Pdcv2ActivationClientUnregister @ 0x180169458 (Pdcv2ActivationClientUnregister.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventUnregister(REGHANDLE *a1)
{
  REGHANDLE v2; // rcx
  ULONG result; // eax

  v2 = *a1;
  if ( !v2 )
    return 0;
  result = EventUnregister(v2);
  *a1 = 0LL;
  return result;
}
