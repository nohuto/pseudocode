/*
 * XREFs of UsbUserIoctl_CheckAndSetParamLength @ 0x1C00155F0
 * Callers:
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x1C00162A4 (USBPORTStyle_UsbFdoUserIoctl.c)
 * Callees:
 *     WPP_RECORDER_SF_dd @ 0x1C000230C (WPP_RECORDER_SF_dd.c)
 */

char __fastcall UsbUserIoctl_CheckAndSetParamLength(_DWORD *a1)
{
  char result; // al
  int v3; // [rsp+28h] [rbp-20h]
  int v4; // [rsp+30h] [rbp-18h]

  v4 = a1[2];
  v3 = a1[3];
  WPP_RECORDER_SF_dd(
    (__int64)WPP_GLOBAL_Control->DeviceExtension,
    2u,
    5u,
    0xAu,
    (__int64)&WPP_dcf887f4847d3ea2882c050f54ebac05_Traceguids,
    v3,
    v4);
  result = 0;
  a1[1] = 7;
  return result;
}
