/*
 * XREFs of USBPORT_EtwWriteHcDeviceEndpointData2 @ 0x1C0019390
 * Callers:
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C00158A0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_SendCommand @ 0x1C0018D00 (USBPORT_SendCommand.c)
 *     USBPORT_SendCommandEx @ 0x1C003B830 (USBPORT_SendCommandEx.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00225B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall USBPORT_EtwWriteHcDeviceEndpointData2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const EVENT_DESCRIPTOR *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-51h] BYREF
  __int64 v14; // [rsp+40h] [rbp-41h]
  __int64 v15; // [rsp+48h] [rbp-39h]
  __int64 v16; // [rsp+50h] [rbp-31h]
  __int64 v17; // [rsp+58h] [rbp-29h]
  __int64 v18; // [rsp+60h] [rbp-21h]
  __int64 v19; // [rsp+68h] [rbp-19h]
  __int64 v20; // [rsp+70h] [rbp-11h]
  __int64 v21; // [rsp+78h] [rbp-9h]
  __int64 v22; // [rsp+80h] [rbp-1h]
  __int64 v23; // [rsp+88h] [rbp+7h]

  if ( !EtwEventEnabled(EtwRegHandle, a4) )
    return 0;
  UserData.Ptr = *(_QWORD *)(a1 + 64) + 5984LL;
  *(_QWORD *)&UserData.Size = 20LL;
  v14 = a2 + 480;
  v15 = 48LL;
  v16 = a3 + 604;
  v18 = a3 + 628;
  v20 = a6;
  v22 = a8;
  v17 = 24LL;
  v19 = 7LL;
  v21 = 8LL;
  v23 = 136LL;
  return EtwWrite(EtwRegHandle, a4, 0LL, 6u, &UserData);
}
