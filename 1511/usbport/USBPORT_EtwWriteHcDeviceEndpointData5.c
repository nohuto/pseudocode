/*
 * XREFs of USBPORT_EtwWriteHcDeviceEndpointData5 @ 0x1C0016E20
 * Callers:
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C0014DD0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_IsochTransfer @ 0x1C0020E70 (USBPORT_IsochTransfer.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0021E80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall USBPORT_EtwWriteHcDeviceEndpointData5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const EVENT_DESCRIPTOR *a4,
        const GUID *ActivityId,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        int a11,
        __int64 a12,
        int a13,
        __int64 a14,
        int a15)
{
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+38h] [rbp-99h] BYREF
  __int64 v21; // [rsp+48h] [rbp-89h]
  __int64 v22; // [rsp+50h] [rbp-81h]
  __int64 v23; // [rsp+58h] [rbp-79h]
  __int64 v24; // [rsp+60h] [rbp-71h]
  __int64 v25; // [rsp+68h] [rbp-69h]
  __int64 v26; // [rsp+70h] [rbp-61h]
  __int64 v27; // [rsp+78h] [rbp-59h]
  __int64 v28; // [rsp+80h] [rbp-51h]
  __int64 v29; // [rsp+88h] [rbp-49h]
  __int64 v30; // [rsp+90h] [rbp-41h]
  __int64 v31; // [rsp+98h] [rbp-39h]
  int v32; // [rsp+A0h] [rbp-31h]
  int v33; // [rsp+A4h] [rbp-2Dh]
  __int64 v34; // [rsp+A8h] [rbp-29h]
  int v35; // [rsp+B0h] [rbp-21h]
  int v36; // [rsp+B4h] [rbp-1Dh]
  __int64 v37; // [rsp+B8h] [rbp-19h]
  int v38; // [rsp+C0h] [rbp-11h]
  int v39; // [rsp+C4h] [rbp-Dh]

  if ( !EtwEventEnabled(EtwRegHandle, a4) )
    return 0;
  UserData.Ptr = *(_QWORD *)(a1 + 64) + 5984LL;
  v33 = 0;
  v21 = a2 + 480;
  v23 = a3 + 604;
  v25 = a3 + 628;
  v27 = a6;
  v29 = a8;
  v31 = a10;
  v32 = a11;
  v34 = a12;
  v35 = a13;
  v37 = a14;
  v38 = a15;
  v36 = 0;
  v39 = 0;
  *(_QWORD *)&UserData.Size = 20LL;
  v22 = 48LL;
  v24 = 24LL;
  v26 = 7LL;
  v28 = 8LL;
  v30 = 8LL;
  return EtwWrite(EtwRegHandle, a4, ActivityId, 9u, &UserData);
}
