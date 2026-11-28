/*
 * XREFs of DllUnload @ 0x1C0026B80
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventUnregister @ 0x1C000D114 (McGenEventUnregister.c)
 *     WppCleanupKm @ 0x1C0026BE0 (WppCleanupKm.c)
 */

__int64 DllUnload()
{
  PREGHANDLE v0; // rcx

  if ( _InterlockedExchange((volatile __int32 *)&WPP_MAIN_CB.Dpc.DeferredContext, 0) )
  {
    EtwUnregister(RegHandle);
    RegHandle = 0LL;
    dword_1C001A010 = 0;
    McGenEventUnregister(v0);
    if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
      *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type = 0LL;
    }
    WppCleanupKm();
  }
  return 0LL;
}
