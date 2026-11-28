/*
 * XREFs of UsbSleepStudy_FreeDeviceStringProperty @ 0x1C0009A90
 * Callers:
 *     UsbSleepStudy_RegisterPdo @ 0x1C0009E88 (UsbSleepStudy_RegisterPdo.c)
 *     UsbSleepStudy_UnregisterPdo @ 0x1C000A0D4 (UsbSleepStudy_UnregisterPdo.c)
 * Callees:
 *     <none>
 */

void __fastcall UsbSleepStudy_FreeDeviceStringProperty(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0x53535554u);
}
