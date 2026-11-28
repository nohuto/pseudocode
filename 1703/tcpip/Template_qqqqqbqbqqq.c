/*
 * XREFs of Template_qqqqqbqbqqq @ 0x1C016B650
 * Callers:
 *     IppLogPacketDiscard @ 0x1C016B230 (IppLogPacketDiscard.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqqqqbqbqqq(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        char a7,
        int a8,
        __int64 a9,
        int a10,
        __int64 a11,
        char a12,
        char a13,
        char a14)
{
  _QWORD UserData[11]; // [rsp+30h] [rbp-C9h] BYREF
  int v16; // [rsp+88h] [rbp-71h]
  int v17; // [rsp+8Ch] [rbp-6Dh]
  int *v18; // [rsp+90h] [rbp-69h]
  __int64 v19; // [rsp+98h] [rbp-61h]
  __int64 v20; // [rsp+A0h] [rbp-59h]
  int v21; // [rsp+A8h] [rbp-51h]
  int v22; // [rsp+ACh] [rbp-4Dh]
  char *v23; // [rsp+B0h] [rbp-49h]
  __int64 v24; // [rsp+B8h] [rbp-41h]
  char *v25; // [rsp+C0h] [rbp-39h]
  __int64 v26; // [rsp+C8h] [rbp-31h]
  char *v27; // [rsp+D0h] [rbp-29h]
  __int64 v28; // [rsp+D8h] [rbp-21h]
  int v29; // [rsp+128h] [rbp+2Fh] BYREF

  v29 = a4;
  UserData[0] = &v29;
  UserData[1] = 4LL;
  v17 = 0;
  UserData[2] = &a5;
  UserData[4] = &a6;
  UserData[6] = &a7;
  v22 = 0;
  UserData[8] = &a8;
  UserData[10] = a9;
  v16 = a8;
  v18 = &a10;
  v20 = a11;
  v21 = a10;
  v23 = &a12;
  v25 = &a13;
  v27 = &a14;
  UserData[3] = 4LL;
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  UserData[9] = 4LL;
  v19 = 4LL;
  v24 = 4LL;
  v26 = 4LL;
  v28 = 4LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &TCPIP_NETWORK_PACKET_DROPS,
           &MICROSOFT_TCPIP_PROVIDER,
           0xBu,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
