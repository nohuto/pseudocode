/*
 * XREFs of RootHub_Evt20USBDIQueryInterfaceRequest @ 0x1C0006C90
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_dd @ 0x1C000230C (WPP_RECORDER_SF_dd.c)
 *     WPP_RECORDER_SF_ddd @ 0x1C0002430 (WPP_RECORDER_SF_ddd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_Evt20USBDIQueryInterfaceRequest(__int64 a1, __int64 a2, unsigned __int16 *a3, __int64 a4)
{
  unsigned __int16 v5; // bp
  unsigned __int16 v6; // si
  unsigned int v7; // edi
  unsigned __int16 v8; // r9
  unsigned __int16 v9; // ax
  int v10; // edx
  int v12; // [rsp+20h] [rbp-28h]
  int v13; // [rsp+28h] [rbp-20h]
  int v14; // [rsp+28h] [rbp-20h]
  int v15; // [rsp+30h] [rbp-18h]
  int v16; // [rsp+30h] [rbp-18h]

  v5 = 0;
  v6 = 0;
  if ( !a4 )
    a4 = *(_QWORD *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                                 + 1616))(
                                   WdfDriverGlobals,
                                   a1,
                                   off_1C00200F0)
                               + 8)
                   + 8LL);
  if ( *a3 < 0x40u )
  {
    v15 = *a3;
    v13 = 64;
    WPP_RECORDER_SF_dd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      0x53u,
      (__int64)&WPP_37837184d938385ca158873bac8efc53_Traceguids,
      v13,
      v15);
    v7 = -1073741789;
    goto LABEL_20;
  }
  *((_QWORD *)a3 + 1) = a4;
  *((_QWORD *)a3 + 2) = guard_check_icall_nop;
  v5 = 64;
  v6 = 0;
  *((_QWORD *)a3 + 3) = guard_check_icall_nop;
  *((_QWORD *)a3 + 4) = Usbd_BusGetUSBDIVersion;
  *((_QWORD *)a3 + 5) = Usbd_BusQueryBusTime;
  *((_QWORD *)a3 + 6) = Usbd_BusSubmitIsoOutUrb;
  *((_QWORD *)a3 + 7) = Usbd_BusQueryBusInformation;
  if ( a3[1] )
  {
    if ( *a3 < 0x48u )
    {
      v8 = 84;
      v16 = *a3;
      v14 = 72;
LABEL_8:
      WPP_RECORDER_SF_dd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        9u,
        v8,
        (__int64)&WPP_37837184d938385ca158873bac8efc53_Traceguids,
        v14,
        v16);
      v7 = -2147483643;
      goto LABEL_20;
    }
    v5 = 72;
    *((_QWORD *)a3 + 8) = Usbd_IsDeviceAtleastHighSpeed;
    v6 = 1;
  }
  if ( a3[1] >= 2u )
  {
    v9 = *a3;
    v10 = 80;
    if ( *a3 < 0x50u )
    {
      v8 = 85;
LABEL_13:
      v16 = v9;
      v14 = v10;
      goto LABEL_8;
    }
    v5 = 80;
    *((_QWORD *)a3 + 9) = Usbd_BusEnumLogEntry;
    v6 = 2;
  }
  if ( a3[1] >= 3u )
  {
    v9 = *a3;
    v10 = 96;
    if ( *a3 < 0x60u )
    {
      v8 = 86;
      goto LABEL_13;
    }
    v5 = 96;
    *((_QWORD *)a3 + 10) = Usbd_BusQueryBusTimeEx;
    v6 = 3;
    *((_QWORD *)a3 + 11) = Usbd_QueryControllerType;
  }
  v7 = 0;
LABEL_20:
  *a3 = v5;
  a3[1] = v6;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_ddd((__int64)WPP_GLOBAL_Control->DeviceExtension, v6, v5, 0x57u, v12);
  return v7;
}
