/*
 * XREFs of PciIsHotplugInD3Supported @ 0x1C0031484
 * Callers:
 *     PciAddDevice @ 0x1C003DA10 (PciAddDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000C1F0 (WPP_RECORDER_SF_qd_ea_1C000C1F0.c)
 *     PciSendIoctl @ 0x1C003D8C8 (PciSendIoctl.c)
 */

bool __fastcall PciIsHotplugInD3Supported(_QWORD *a1)
{
  __int64 v1; // rax
  _DEVICE_OBJECT *v3; // rcx
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  int v9; // [rsp+20h] [rbp-58h]
  int v10; // [rsp+40h] [rbp-38h] BYREF
  GUID v11; // [rsp+44h] [rbp-34h]
  int v12; // [rsp+54h] [rbp-24h]
  int v13; // [rsp+58h] [rbp-20h]

  v1 = a1[7];
  if ( !v1 || *(_QWORD *)(v1 + 96) )
    return 0;
  v3 = (_DEVICE_OBJECT *)a1[27];
  v12 = 0;
  v13 = 0;
  v10 = 1214866753;
  v11 = GUID_DSD_ROOTPORT_SUPPORTS_HOTPLUG_IN_D3;
  v4 = PciSendIoctl(v3, 0x32C038u, &v10, 0x1Cu, 0LL, 0);
  WPP_RECORDER_SF_qd(a1[95], v5, v6, v7, v9);
  return v4 >= 0;
}
