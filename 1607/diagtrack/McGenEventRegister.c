/*
 * XREFs of McGenEventRegister @ 0x18004CB98
 * Callers:
 *     PdcInitializeETW @ 0x18004CADC (PdcInitializeETW.c)
 *     DllMain @ 0x180081FB0 (DllMain.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventRegister(const GUID *a1, __int64 a2, void *a3, ULONGLONG *a4)
{
  if ( *a4 )
    return 0;
  else
    return EventRegister(a1, (PENABLECALLBACK)McGenControlCallbackV2, a3, a4);
}
