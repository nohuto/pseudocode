/*
 * XREFs of USBC_DriverUnload @ 0x1C00284A0
 * Callers:
 *     <none>
 * Callees:
 *     UsbSleepStudy_Uninitialize @ 0x1C000A040 (UsbSleepStudy_Uninitialize.c)
 */

__int64 __fastcall USBC_DriverUnload(__int64 a1)
{
  if ( *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels )
  {
    ExFreePoolWithTag(*(PVOID *)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels, 0);
    *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels = 0LL;
  }
  UsbSleepStudy_Uninitialize();
  if ( P )
  {
    ExFreePoolWithTag(P, 0x43627355u);
    P = 0LL;
  }
  LOBYTE(WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink) = 0;
  if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    WPP_MAIN_CB.Queue.ListEntry.Blink = 0LL;
  }
  return WppCleanupKm(a1);
}
