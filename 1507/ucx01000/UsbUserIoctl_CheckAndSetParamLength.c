/*
 * XREFs of UsbUserIoctl_CheckAndSetParamLength @ 0x1C0014764
 * Callers:
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x1C00153F0 (USBPORTStyle_UsbFdoUserIoctl.c)
 * Callees:
 *     WPP_RECORDER_SF_dd @ 0x1C000231C (WPP_RECORDER_SF_dd.c)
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
    (__int64)&WPP_d9821185ef4df8dba238aaeea3a9a363_Traceguids,
    v3,
    v4);
  result = 0;
  a1[1] = 7;
  return result;
}
