/*
 * XREFs of McGenEventUnregister @ 0x1C0014908
 * Callers:
 *     UsbSleepStudy_Uninitialize @ 0x1C0015460 (UsbSleepStudy_Uninitialize.c)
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
