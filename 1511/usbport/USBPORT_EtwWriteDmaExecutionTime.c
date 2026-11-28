/*
 * XREFs of USBPORT_EtwWriteDmaExecutionTime @ 0x1C003C3FC
 * Callers:
 *     USBPORT_Core_iMapTransfer @ 0x1C0011EF0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C0014DD0 (USBPORT_Core_iCompleteDoneTransfer.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0021E80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall USBPORT_EtwWriteDmaExecutionTime(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        PCEVENT_DESCRIPTOR EventDescriptor,
        int a6,
        __int64 a7,
        int a8,
        __int64 a9,
        int a10,
        __int64 a11,
        int a12,
        __int64 a13,
        int a14,
        __int64 a15,
        int a16,
        _WORD *a17)
{
  __int64 v22; // rcx
  unsigned __int16 v23; // dx
  _WORD *v24; // r8
  __int64 v25; // rcx
  __int16 v26; // dx
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+38h] [rbp-B9h] BYREF
  __int64 v28; // [rsp+48h] [rbp-A9h]
  __int64 v29; // [rsp+50h] [rbp-A1h]
  __int64 v30; // [rsp+58h] [rbp-99h]
  __int64 v31; // [rsp+60h] [rbp-91h]
  __int64 v32; // [rsp+68h] [rbp-89h]
  __int64 v33; // [rsp+70h] [rbp-81h]
  _QWORD *v34; // [rsp+78h] [rbp-79h]
  __int64 v35; // [rsp+80h] [rbp-71h]
  __int64 v36; // [rsp+88h] [rbp-69h]
  __int64 v37; // [rsp+90h] [rbp-61h]
  __int64 v38; // [rsp+98h] [rbp-59h]
  __int64 v39; // [rsp+A0h] [rbp-51h]
  __int64 v40; // [rsp+A8h] [rbp-49h]
  __int64 v41; // [rsp+B0h] [rbp-41h]
  __int64 v42; // [rsp+B8h] [rbp-39h]
  __int64 v43; // [rsp+C0h] [rbp-31h]
  __int64 v44; // [rsp+C8h] [rbp-29h]
  __int64 v45; // [rsp+D0h] [rbp-21h]
  __int64 v46; // [rsp+D8h] [rbp-19h]
  int v47; // [rsp+E0h] [rbp-11h]
  int v48; // [rsp+E4h] [rbp-Dh]

  if ( !EtwEventEnabled(EtwRegHandle, EventDescriptor) || !*a4 )
    return 0;
  UserData.Ptr = *(_QWORD *)(a1 + 64) + 5984LL;
  v28 = a2 + 480;
  v30 = a3 + 604;
  v32 = a3 + 628;
  v22 = 0LL;
  v36 = a7;
  v38 = a9;
  v40 = a11;
  v42 = a13;
  v44 = a15;
  v37 = 8LL;
  v45 = 8LL;
  v23 = 0;
  *(_QWORD *)&UserData.Size = 20LL;
  v29 = 48LL;
  v31 = 24LL;
  v33 = 7LL;
  v34 = a4;
  v35 = 24LL;
  v39 = 4LL;
  v41 = 1LL;
  v43 = 4LL;
  if ( !a17 )
    goto LABEL_10;
  v24 = a17;
  v25 = 0x7FFFLL;
  do
  {
    if ( !*v24 )
      break;
    ++v24;
    --v25;
  }
  while ( v25 );
  if ( v25 )
  {
    v26 = 0x7FFF - v25;
    v22 = (__int64)a17;
    v23 = 2 * v26;
LABEL_10:
    v47 = v23;
    v46 = v22;
    v48 = 0;
    return EtwWrite(EtwRegHandle, EventDescriptor, 0LL, 0xBu, &UserData);
  }
  return -1073741811;
}
