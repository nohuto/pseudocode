/*
 * XREFs of RootHub_Pdo_QueryInterfaceAdd @ 0x1C0006188
 * Callers:
 *     RootHub_StaticPdoSetup @ 0x1C0002C3C (RootHub_StaticPdoSetup.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C000150C (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C001AC00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001B4C0 (memset.c)
 */

__int64 __fastcall RootHub_Pdo_QueryInterfaceAdd(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned __int16 v4; // r9
  int v6; // [rsp+28h] [rbp-D8h]
  _QWORD v7[6]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v8[6]; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v9[40]; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v10[64]; // [rsp+130h] [rbp+30h] BYREF
  _DWORD v11[36]; // [rsp+230h] [rbp+130h] BYREF

  memset(v11, 0, 0x88uLL);
  v11[0] = 66388104;
  memset(v7, 0, sizeof(v7));
  v7[1] = v11;
  LODWORD(v7[0]) = 48;
  v7[2] = &GUID_HUB_PARENT_INTERFACE;
  LOBYTE(v7[5]) = 1;
  v7[4] = RootHub_EvtHubParentQueryInterfaceRequest;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 1824))(
         WdfDriverGlobals,
         a1,
         v7);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 70;
LABEL_11:
    v6 = v2;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      4u,
      v4,
      (__int64)&WPP_37837184d938385ca158873bac8efc53_Traceguids,
      v6);
    return v3;
  }
  memset(v10, 0, 0xF8uLL);
  v10[0] = 65536248;
  memset(v7, 0, sizeof(v7));
  v7[1] = v10;
  LODWORD(v7[0]) = 48;
  v7[2] = &GUID_HUB_CONTROLLERSTACK_INTERFACE;
  LOBYTE(v7[5]) = 1;
  v7[4] = RootHub_EvtHubControllerStackQueryInterfaceRequest;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 1824))(
         WdfDriverGlobals,
         a1,
         v7);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 71;
    goto LABEL_11;
  }
  memset(v7, 0, sizeof(v7));
  v7[1] = 0LL;
  v7[2] = &USB_BUS_INTERFACE_USBDI_GUID;
  LODWORD(v7[0]) = 48;
  v7[4] = RootHub_Evt20USBDIQueryInterfaceRequest;
  LOBYTE(v7[5]) = 1;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 1824))(
         WdfDriverGlobals,
         a1,
         v7);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 72;
    goto LABEL_11;
  }
  memset(v9, 0, 0x98uLL);
  v9[0] = 100794520;
  memset(v7, 0, sizeof(v7));
  v7[1] = v9;
  LODWORD(v7[0]) = 48;
  v7[2] = &GUID_USBD_INTERFACE_V1;
  LOBYTE(v7[5]) = 1;
  v7[4] = RootHub_EvtUSBDInterfaceV1Request;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 1824))(
         WdfDriverGlobals,
         a1,
         v7);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 73;
    goto LABEL_11;
  }
  memset(v8, 0, 0x28uLL);
  LODWORD(v8[0]) = 65576;
  v8[2] = guard_check_icall_nop;
  v8[3] = guard_check_icall_nop;
  v8[4] = RootHub_Pdo_GetLocationString;
  memset(v7, 0, sizeof(v7));
  v7[4] = 0LL;
  v7[1] = v8;
  LODWORD(v7[0]) = 48;
  v7[2] = &GUID_PNP_LOCATION_INTERFACE;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 1824))(
         WdfDriverGlobals,
         a1,
         v7);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 74;
    goto LABEL_11;
  }
  return v3;
}
