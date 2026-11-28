/*
 * XREFs of DllUnload @ 0x1C002D4E0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventUnregister @ 0x1C000F1E4 (McGenEventUnregister.c)
 *     WppCleanupKm @ 0x1C002D570 (WppCleanupKm.c)
 */

__int64 DllUnload()
{
  PREGHANDLE v0; // rcx

  if ( _InterlockedExchange((volatile __int32 *)&WPP_MAIN_CB.Dpc.DeferredContext, 0) && WPP_MAIN_CB.Dpc.DeferredRoutine )
    SleepstudyHelper_Uninitialize();
  if ( _InterlockedExchange((volatile __int32 *)&WPP_MAIN_CB.Dpc.SystemArgument2, 0) )
  {
    EtwUnregister(RegHandle);
    RegHandle = 0LL;
    dword_1C0021010 = 0;
    McGenEventUnregister(v0);
    if ( WPP_MAIN_CB.Dpc.SystemArgument1 )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
      WPP_MAIN_CB.Dpc.SystemArgument1 = 0LL;
    }
    WppCleanupKm();
  }
  return 0LL;
}
