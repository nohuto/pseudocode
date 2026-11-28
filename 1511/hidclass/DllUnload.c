/*
 * XREFs of DllUnload @ 0x1C00269B0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventUnregister @ 0x1C000CC84 (McGenEventUnregister.c)
 *     WppCleanupKm @ 0x1C0026A10 (WppCleanupKm.c)
 */

__int64 DllUnload()
{
  PREGHANDLE v0; // rcx

  if ( _InterlockedExchange((volatile __int32 *)&WPP_MAIN_CB.Dpc.SystemArgument1, 0) )
  {
    EtwUnregister(RegHandle);
    RegHandle = 0LL;
    dword_1C001A010 = 0;
    McGenEventUnregister(v0);
    if ( WPP_MAIN_CB.Dpc.DeferredContext )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
      WPP_MAIN_CB.Dpc.DeferredContext = 0LL;
    }
    WppCleanupKm();
  }
  return 0LL;
}
