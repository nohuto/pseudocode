/*
 * XREFs of USBPORT_EtwWriteHcDeviceEndpointData4 @ 0x1C0016DA8
 * Callers:
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C0014DD0 (USBPORT_Core_iCompleteDoneTransfer.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0021E80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall USBPORT_EtwWriteHcDeviceEndpointData4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int a9,
        __int64 a10,
        int a11,
        __int64 a12,
        int a13)
{
  unsigned __int64 v17; // rax
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+38h] [rbp-81h] BYREF
  __int64 v19; // [rsp+48h] [rbp-71h]
  __int64 v20; // [rsp+50h] [rbp-69h]
  __int64 v21; // [rsp+58h] [rbp-61h]
  __int64 v22; // [rsp+60h] [rbp-59h]
  __int64 v23; // [rsp+68h] [rbp-51h]
  __int64 v24; // [rsp+70h] [rbp-49h]
  __int64 v25; // [rsp+78h] [rbp-41h]
  __int64 v26; // [rsp+80h] [rbp-39h]
  __int64 v27; // [rsp+88h] [rbp-31h]
  __int64 v28; // [rsp+90h] [rbp-29h]
  __int64 v29; // [rsp+98h] [rbp-21h]
  __int64 v30; // [rsp+A0h] [rbp-19h]
  __int64 v31; // [rsp+A8h] [rbp-11h]
  int v32; // [rsp+B0h] [rbp-9h]
  int v33; // [rsp+B4h] [rbp-5h]

  if ( !EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_COMPLETE_INTERNAL_URB_FUNCTION_CONTROL_TRANSFER_DATA) )
    return 0;
  v17 = *(_QWORD *)(a1 + 64) + 5984LL;
  v33 = 0;
  UserData.Ptr = v17;
  *(_QWORD *)&UserData.Size = 20LL;
  v19 = a2 + 480;
  v21 = a3 + 604;
  v23 = a3 + 628;
  v25 = a6;
  v27 = a8;
  v29 = a10;
  v31 = a12;
  v32 = a13;
  v20 = 48LL;
  v22 = 24LL;
  v24 = 7LL;
  v26 = 8LL;
  v28 = 136LL;
  v30 = 2LL;
  return EtwWrite(
           EtwRegHandle,
           &USBPORT_ETW_EVENT_COMPLETE_INTERNAL_URB_FUNCTION_CONTROL_TRANSFER_DATA,
           0LL,
           8u,
           &UserData);
}
