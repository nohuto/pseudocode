/*
 * XREFs of USBPORT_EtwWriteHcDeviceData1 @ 0x1C0006404
 * Callers:
 *     USBPORT_NeoCreateDevice @ 0x1C0005E6C (USBPORT_NeoCreateDevice.c)
 *     USBPORT_InitializeDevice @ 0x1C00085A0 (USBPORT_InitializeDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0021390 (__security_check_cookie.c)
 */

NTSTATUS __fastcall USBPORT_EtwWriteHcDeviceData1(
        __int64 a1,
        __int64 a2,
        const EVENT_DESCRIPTOR *a3,
        __int64 a4,
        __int64 a5)
{
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+40h] [rbp-38h]
  __int64 v11; // [rsp+48h] [rbp-30h]
  __int64 v12; // [rsp+50h] [rbp-28h]
  __int64 v13; // [rsp+58h] [rbp-20h]

  if ( !EtwEventEnabled(EtwRegHandle, a3) )
    return 0;
  UserData.Ptr = *(_QWORD *)(a1 + 64) + 5984LL;
  *(_QWORD *)&UserData.Size = 20LL;
  v10 = a2 + 480;
  v12 = a5;
  v11 = 48LL;
  v13 = 18LL;
  return EtwWrite(EtwRegHandle, a3, 0LL, 3u, &UserData);
}
