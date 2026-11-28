/*
 * XREFs of Template_qbbbqq @ 0x1C0165F74
 * Callers:
 *     IppTraceSourceAddressSelection @ 0x1C0165C18 (IppTraceSourceAddressSelection.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qbbbqq(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        char a8,
        char a9)
{
  _QWORD UserData[3]; // [rsp+30h] [rbp-41h] BYREF
  int v11; // [rsp+48h] [rbp-29h]
  int v12; // [rsp+4Ch] [rbp-25h]
  __int64 v13; // [rsp+50h] [rbp-21h]
  int v14; // [rsp+58h] [rbp-19h]
  int v15; // [rsp+5Ch] [rbp-15h]
  __int64 v16; // [rsp+60h] [rbp-11h]
  int v17; // [rsp+68h] [rbp-9h]
  int v18; // [rsp+6Ch] [rbp-5h]
  char *v19; // [rsp+70h] [rbp-1h]
  __int64 v20; // [rsp+78h] [rbp+7h]
  char *v21; // [rsp+80h] [rbp+Fh]
  __int64 v22; // [rsp+88h] [rbp+17h]
  int v23; // [rsp+C8h] [rbp+57h] BYREF

  v23 = a4;
  UserData[0] = &v23;
  UserData[2] = a5;
  v13 = a6;
  v16 = a7;
  v19 = &a8;
  v21 = &a9;
  v11 = a4;
  v14 = a4;
  v17 = a4;
  v12 = 0;
  v15 = 0;
  v18 = 0;
  UserData[1] = 4LL;
  v20 = 4LL;
  v22 = 4LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &IP_SOURCE_ADDRESS_SELECTION,
           &MICROSOFT_TCPIP_PROVIDER,
           6u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
