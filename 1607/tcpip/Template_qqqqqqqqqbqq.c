/*
 * XREFs of Template_qqqqqqqqqbqq @ 0x1C018BDD0
 * Callers:
 *     FlpSetDirectTcpPattern @ 0x1C018B4EC (FlpSetDirectTcpPattern.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqqqqqqqqbqq(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        int a11,
        char a12,
        __int64 a13,
        char a14,
        char a15)
{
  int v16; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD UserData[19]; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+D8h] [rbp-28h]
  int v19; // [rsp+DCh] [rbp-24h]
  char *v20; // [rsp+E0h] [rbp-20h]
  __int64 v21; // [rsp+E8h] [rbp-18h]
  char *v22; // [rsp+F0h] [rbp-10h]
  __int64 v23; // [rsp+F8h] [rbp-8h]
  int v24; // [rsp+138h] [rbp+38h] BYREF

  v24 = a4;
  UserData[0] = &v24;
  UserData[1] = 4LL;
  v16 = 0;
  UserData[2] = &v16;
  UserData[4] = &a6;
  UserData[6] = &a7;
  v19 = 0;
  UserData[8] = &a8;
  UserData[3] = 4LL;
  UserData[10] = &a9;
  UserData[12] = &a10;
  UserData[14] = &a11;
  UserData[16] = &a12;
  UserData[18] = a13;
  v18 = a11;
  v20 = &a14;
  v22 = &a15;
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  UserData[9] = 4LL;
  UserData[11] = 4LL;
  UserData[13] = 4LL;
  UserData[15] = 4LL;
  UserData[17] = 4LL;
  v21 = 4LL;
  v23 = 4LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &TCPIP_PLUMB_WAKE_PATTERN_INTERFACE,
           &MICROSOFT_TCPIP_PROVIDER,
           0xCu,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
