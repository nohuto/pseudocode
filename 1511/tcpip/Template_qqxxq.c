/*
 * XREFs of Template_qqxxq @ 0x1C0125BEC
 * Callers:
 *     TcpMppStopEpisode @ 0x1C0125638 (TcpMppStopEpisode.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqxxq(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, char a6, char a7, char a8)
{
  _QWORD UserData[10]; // [rsp+30h] [rbp-29h] BYREF
  int v10; // [rsp+B8h] [rbp+5Fh] BYREF

  v10 = a4;
  UserData[0] = &v10;
  UserData[1] = 4LL;
  UserData[2] = &a5;
  UserData[3] = 4LL;
  UserData[4] = &a6;
  UserData[5] = 8LL;
  UserData[6] = &a7;
  UserData[8] = &a8;
  UserData[7] = 8LL;
  UserData[9] = 4LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &TCP_MPP_STOP_EPISODE,
           &MICROSOFT_TCPIP_PROVIDER,
           5u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
