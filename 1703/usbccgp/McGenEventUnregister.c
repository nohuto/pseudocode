/*
 * XREFs of McGenEventUnregister @ 0x1C0009548
 * Callers:
 *     UsbSleepStudy_Uninitialize @ 0x1C000A040 (UsbSleepStudy_Uninitialize.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall McGenEventUnregister(PREGHANDLE RegHandle)
{
  ULONG result; // eax

  if ( !WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink )
    return 0;
  result = EtwUnregister((REGHANDLE)WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink);
  WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink = 0LL;
  return result;
}
