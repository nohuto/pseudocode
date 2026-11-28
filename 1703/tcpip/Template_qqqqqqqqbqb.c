/*
 * XREFs of Template_qqqqqqqqbqb @ 0x1C017A554
 * Callers:
 *     IppEchoRequestSetTimeout @ 0x1C0048CD4 (IppEchoRequestSetTimeout.c)
 *     LogEtwIcmpDrop @ 0x1C017A2D8 (LogEtwIcmpDrop.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqqqqqqqbqb(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        int a11,
        __int64 a12,
        int a13,
        __int64 a14)
{
  _QWORD UserData[17]; // [rsp+30h] [rbp-C9h] BYREF
  int v16; // [rsp+B8h] [rbp-41h]
  int v17; // [rsp+BCh] [rbp-3Dh]
  int *v18; // [rsp+C0h] [rbp-39h]
  __int64 v19; // [rsp+C8h] [rbp-31h]
  __int64 v20; // [rsp+D0h] [rbp-29h]
  int v21; // [rsp+D8h] [rbp-21h]
  int v22; // [rsp+DCh] [rbp-1Dh]
  int v23; // [rsp+128h] [rbp+2Fh] BYREF

  v23 = a4;
  UserData[0] = &v23;
  UserData[1] = 4LL;
  v17 = 0;
  UserData[2] = &a5;
  UserData[4] = &a6;
  UserData[6] = &a7;
  UserData[8] = &a8;
  UserData[10] = &a9;
  UserData[12] = &a10;
  UserData[14] = &a11;
  UserData[16] = a12;
  v16 = a11;
  v18 = &a13;
  v20 = a14;
  v21 = a13;
  v22 = 0;
  UserData[3] = 4LL;
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  UserData[9] = 4LL;
  UserData[11] = 4LL;
  UserData[13] = 4LL;
  UserData[15] = 4LL;
  v19 = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, &MICROSOFT_TCPIP_PROVIDER, 0xBu, (PEVENT_DATA_DESCRIPTOR)UserData);
}
