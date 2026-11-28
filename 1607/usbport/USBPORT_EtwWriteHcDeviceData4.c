/*
 * XREFs of USBPORT_EtwWriteHcDeviceData4 @ 0x1C0009B20
 * Callers:
 *     USBPORT_RundownHostController @ 0x1C000B838 (USBPORT_RundownHostController.c)
 *     USBPORT_SelectInterface @ 0x1C003F340 (USBPORT_SelectInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00225B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall USBPORT_EtwWriteHcDeviceData4(
        __int64 a1,
        __int64 a2,
        const EVENT_DESCRIPTOR *a3,
        const GUID *a4,
        __int64 a5,
        int a6,
        __int64 a7,
        int a8,
        __int64 a9,
        int a10,
        __int64 a11,
        int a12)
{
  __int64 v17; // rax
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-69h] BYREF
  __int64 v19; // [rsp+40h] [rbp-59h]
  __int64 v20; // [rsp+48h] [rbp-51h]
  __int64 v21; // [rsp+50h] [rbp-49h]
  int v22; // [rsp+58h] [rbp-41h]
  int v23; // [rsp+5Ch] [rbp-3Dh]
  __int64 v24; // [rsp+60h] [rbp-39h]
  int v25; // [rsp+68h] [rbp-31h]
  int v26; // [rsp+6Ch] [rbp-2Dh]
  __int64 v27; // [rsp+70h] [rbp-29h]
  int v28; // [rsp+78h] [rbp-21h]
  int v29; // [rsp+7Ch] [rbp-1Dh]
  __int64 v30; // [rsp+80h] [rbp-19h]
  int v31; // [rsp+88h] [rbp-11h]
  int v32; // [rsp+8Ch] [rbp-Dh]

  if ( !EtwEventEnabled(EtwRegHandle, a3) )
    return 0;
  v17 = *(_QWORD *)(a1 + 64);
  v23 = 0;
  UserData.Ptr = v17 + 5984;
  v26 = 0;
  v19 = a2 + 480;
  v21 = a5;
  v22 = a6;
  v24 = a7;
  v25 = a8;
  v27 = a9;
  v28 = a10;
  v30 = a11;
  v31 = a12;
  v29 = 0;
  v32 = 0;
  *(_QWORD *)&UserData.Size = 20LL;
  v20 = 48LL;
  return EtwWrite(EtwRegHandle, a3, a4, 6u, &UserData);
}
