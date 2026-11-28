/*
 * XREFs of Template_qqqqx @ 0x1C011475C
 * Callers:
 *     TcpPowerStateChangeHandler @ 0x1C0083D64 (TcpPowerStateChangeHandler.c)
 *     IpPowerStateChangeHandler @ 0x1C0084758 (IpPowerStateChangeHandler.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqqqx(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, char a6, char a7, char a8)
{
  _QWORD UserData[10]; // [rsp+30h] [rbp-29h] BYREF
  int v10; // [rsp+B8h] [rbp+5Fh] BYREF

  v10 = a4;
  UserData[0] = &v10;
  UserData[1] = 4LL;
  UserData[2] = &a5;
  UserData[3] = 4LL;
  UserData[4] = &a6;
  UserData[5] = 4LL;
  UserData[6] = &a7;
  UserData[8] = &a8;
  UserData[7] = 4LL;
  UserData[9] = 8LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &TCPIP_POWER_STATE_TRANSITION_EVENT,
           &MICROSOFT_TCPIP_PROVIDER,
           5u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
