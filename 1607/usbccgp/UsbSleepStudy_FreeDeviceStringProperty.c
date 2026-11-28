/*
 * XREFs of UsbSleepStudy_FreeDeviceStringProperty @ 0x1C0014ED4
 * Callers:
 *     UsbSleepStudy_RegisterPdo @ 0x1C00152AC (UsbSleepStudy_RegisterPdo.c)
 *     UsbSleepStudy_UnregisterPdo @ 0x1C00154F0 (UsbSleepStudy_UnregisterPdo.c)
 * Callees:
 *     <none>
 */

void __fastcall UsbSleepStudy_FreeDeviceStringProperty(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0x53535554u);
}
