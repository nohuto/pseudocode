/*
 * XREFs of USBPORT_EtwWriteHcData5 @ 0x1C0020930
 * Callers:
 *     USBPORT_RundownHostController @ 0x1C000AC9C (USBPORT_RundownHostController.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0021E80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall USBPORT_EtwWriteHcData5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        int a13)
{
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-61h] BYREF
  __int64 v17; // [rsp+40h] [rbp-51h]
  __int64 v18; // [rsp+48h] [rbp-49h]
  __int64 v19; // [rsp+50h] [rbp-41h]
  int v20; // [rsp+58h] [rbp-39h]
  int v21; // [rsp+5Ch] [rbp-35h]
  __int64 v22; // [rsp+60h] [rbp-31h]
  __int64 v23; // [rsp+68h] [rbp-29h]
  __int64 v24; // [rsp+70h] [rbp-21h]
  __int64 v25; // [rsp+78h] [rbp-19h]
  __int64 v26; // [rsp+80h] [rbp-11h]
  int v27; // [rsp+88h] [rbp-9h]
  int v28; // [rsp+8Ch] [rbp-5h]

  if ( !EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_HC_INFORMATION) )
    return 0;
  UserData.Ptr = *(_QWORD *)(a1 + 64) + 5984LL;
  v19 = a6;
  v20 = a7;
  v22 = a8;
  v24 = a10;
  v26 = a12;
  v27 = a13;
  v21 = 0;
  v28 = 0;
  *(_QWORD *)&UserData.Size = 20LL;
  v17 = a4;
  v18 = 4LL;
  v23 = 4LL;
  v25 = 4LL;
  return EtwWrite(EtwRegHandle, &USBPORT_ETW_EVENT_HC_INFORMATION, 0LL, 6u, &UserData);
}
