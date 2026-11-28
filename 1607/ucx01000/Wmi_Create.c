/*
 * XREFs of Wmi_Create @ 0x1C0018D90
 * Callers:
 *     _UcxControllerCreate @ 0x1C000D320 (_UcxControllerCreate.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001330 (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C0019C80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A0D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001A440 (memset.c)
 */

__int64 __fastcall Wmi_Create(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+28h] [rbp-80h]
  _QWORD v6[8]; // [rsp+30h] [rbp-78h] BYREF
  _DWORD v7[10]; // [rsp+70h] [rbp-38h] BYREF

  memset(v7, 0, sizeof(v7));
  v7[0] = 40;
  *(GUID *)&v7[1] = GUID_USB_WMI_NODE_INFO;
  memset(v6, 0, sizeof(v6));
  v6[2] = v7;
  LODWORD(v6[0]) = 64;
  v6[4] = &Wmi_WdfEvtWmiInstanceQueryInstance;
  BYTE1(v6[3]) = 1;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD, _QWORD))(WdfFunctions_01015 + 2984))(
         WdfDriverGlobals,
         a1,
         v6,
         0LL,
         0LL);
  v3 = v2;
  if ( v2 >= 0 )
  {
    return 0;
  }
  else
  {
    v5 = v2;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      0xBu,
      0xAu,
      (__int64)&WPP_4d48ccd98ca13b966f7471f177cc4bc6_Traceguids,
      v5);
  }
  return v3;
}
