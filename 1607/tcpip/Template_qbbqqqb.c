/*
 * XREFs of Template_qbbqqqb @ 0x1C01616B0
 * Callers:
 *     IppLogSrcAddrLookupEvent @ 0x1C01609AC (IppLogSrcAddrLookupEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qbbqqqb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        char a7,
        char a8,
        char a9,
        __int64 a10)
{
  _QWORD UserData[3]; // [rsp+30h] [rbp-59h] BYREF
  int v12; // [rsp+48h] [rbp-41h]
  int v13; // [rsp+4Ch] [rbp-3Dh]
  __int64 v14; // [rsp+50h] [rbp-39h]
  int v15; // [rsp+58h] [rbp-31h]
  int v16; // [rsp+5Ch] [rbp-2Dh]
  char *v17; // [rsp+60h] [rbp-29h]
  __int64 v18; // [rsp+68h] [rbp-21h]
  char *v19; // [rsp+70h] [rbp-19h]
  __int64 v20; // [rsp+78h] [rbp-11h]
  char *v21; // [rsp+80h] [rbp-9h]
  __int64 v22; // [rsp+88h] [rbp-1h]
  __int64 v23; // [rsp+90h] [rbp+7h]
  int v24; // [rsp+98h] [rbp+Fh]
  int v25; // [rsp+9Ch] [rbp+13h]
  int v26; // [rsp+D8h] [rbp+4Fh] BYREF

  v26 = a4;
  UserData[0] = &v26;
  UserData[2] = a5;
  v14 = a6;
  v17 = &a7;
  v19 = &a8;
  v21 = &a9;
  v23 = a10;
  v12 = a4;
  v15 = a4;
  v24 = a4;
  v13 = 0;
  v16 = 0;
  v25 = 0;
  UserData[1] = 4LL;
  v18 = 4LL;
  v20 = 4LL;
  v22 = 4LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &TCPIP_SOURCE_ADDRESS_LOOKUP,
           &MICROSOFT_TCPIP_PROVIDER,
           7u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
