/*
 * XREFs of USBC_DriverUnload @ 0x1C0022F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall USBC_DriverUnload(__int64 a1)
{
  if ( WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink )
  {
    ExFreePoolWithTag(WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink, 0);
    WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink = 0LL;
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0x43627355u);
    P = 0LL;
  }
  LOBYTE(WPP_MAIN_CB.DeviceQueue.Type) = 0;
  if ( WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink = 0LL;
  }
  return WppCleanupKm(a1);
}
