/*
 * XREFs of Template_qqqqxxq @ 0x1C00BAD08
 * Callers:
 *     IppTimeout @ 0x1C002BFA0 (IppTimeout.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C00473C0 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqqqxxq(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10)
{
  _QWORD UserData[14]; // [rsp+30h] [rbp-59h] BYREF
  int v12; // [rsp+D8h] [rbp+4Fh] BYREF

  v12 = a4;
  UserData[0] = &v12;
  UserData[1] = 4LL;
  UserData[2] = &a5;
  UserData[3] = 4LL;
  UserData[4] = &a6;
  UserData[5] = 4LL;
  UserData[6] = &a7;
  UserData[8] = &a8;
  UserData[10] = &a9;
  UserData[12] = &a10;
  UserData[7] = 4LL;
  UserData[9] = 8LL;
  UserData[11] = 8LL;
  UserData[13] = 4LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &TCPIP_TIMER_DPC_FIRED,
           &MICROSOFT_TCPIP_PROVIDER,
           7u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
