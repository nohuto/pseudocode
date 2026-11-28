/*
 * XREFs of Template_qbbqqqb @ 0x1C0163D4C
 * Callers:
 *     IppLogSrcAddrLookupEvent @ 0x1C0162DF0 (IppLogSrcAddrLookupEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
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
  _QWORD UserData[3]; // [rsp+30h] [rbp-69h] BYREF
  int v12; // [rsp+48h] [rbp-51h]
  int v13; // [rsp+4Ch] [rbp-4Dh]
  __int64 v14; // [rsp+50h] [rbp-49h]
  int v15; // [rsp+58h] [rbp-41h]
  int v16; // [rsp+5Ch] [rbp-3Dh]
  char *v17; // [rsp+60h] [rbp-39h]
  __int64 v18; // [rsp+68h] [rbp-31h]
  char *v19; // [rsp+70h] [rbp-29h]
  __int64 v20; // [rsp+78h] [rbp-21h]
  char *v21; // [rsp+80h] [rbp-19h]
  __int64 v22; // [rsp+88h] [rbp-11h]
  __int64 v23; // [rsp+90h] [rbp-9h]
  int v24; // [rsp+98h] [rbp-1h]
  int v25; // [rsp+9Ch] [rbp+3h]
  int v26; // [rsp+E8h] [rbp+4Fh] BYREF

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
