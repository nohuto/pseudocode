/*
 * XREFs of USBPORT_ControlTransfer @ 0x1C000E6D0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_QueueTransferUrb @ 0x1C000E7B0 (USBPORT_Core_QueueTransferUrb.c)
 *     __security_check_cookie @ 0x1C0021390 (__security_check_cookie.c)
 */

__int64 __fastcall USBPORT_ControlTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *BugCheckParameter2,
        ULONG_PTR a6,
        LPCGUID ActivityId)
{
  ULONG_PTR v7; // rsi
  const GUID *v10; // r12
  const EVENT_DESCRIPTOR *v12; // rdi
  __int64 v14; // [rsp+38h] [rbp-81h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-71h] BYREF
  __int64 v16; // [rsp+58h] [rbp-61h]
  __int64 v17; // [rsp+60h] [rbp-59h]
  ULONG_PTR v18; // [rsp+68h] [rbp-51h]
  __int64 v19; // [rsp+70h] [rbp-49h]
  ULONG_PTR v20; // [rsp+78h] [rbp-41h]
  __int64 v21; // [rsp+80h] [rbp-39h]
  __int64 *v22; // [rsp+88h] [rbp-31h]
  __int64 v23; // [rsp+90h] [rbp-29h]
  __int64 *v24; // [rsp+98h] [rbp-21h]
  __int64 v25; // [rsp+A0h] [rbp-19h]
  __int64 v26; // [rsp+A8h] [rbp-11h]
  __int64 v27; // [rsp+B0h] [rbp-9h]
  __int64 v28; // [rsp+110h] [rbp+57h] BYREF

  v28 = a2;
  v7 = a6;
  v10 = ActivityId;
  v14 = a3;
  if ( *BugCheckParameter2 != 1215326544 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)BugCheckParameter2, 0x48706950uLL, 0LL);
  if ( *(_DWORD *)(a6 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, a6, 0x50456368uLL, 0LL);
  v12 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_CONTROL_TRANSFER_EX;
  if ( *(_WORD *)(a3 + 2) != 50 )
    v12 = &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_CONTROL_TRANSFER;
  if ( EtwLoggingEnabled && EtwEventEnabled(EtwRegHandle, v12) )
  {
    UserData.Ptr = *(_QWORD *)(a1 + 64) + 5984LL;
    *(_QWORD *)&UserData.Size = 20LL;
    v16 = a4 + 480;
    v17 = 48LL;
    v18 = v7 + 604;
    v20 = v7 + 628;
    v22 = &v28;
    v24 = &v14;
    v19 = 24LL;
    v21 = 7LL;
    v23 = 8LL;
    v25 = 8LL;
    v26 = v14;
    v27 = 136LL;
    EtwWrite(EtwRegHandle, v12, v10, 7u, &UserData);
  }
  USBPORT_Core_QueueTransferUrb(a3);
  return 259LL;
}
