/*
 * XREFs of Template_qqqp @ 0x1C011CD40
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C0007EA0 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndConnectTcb @ 0x1C001EA74 (TcpCreateAndConnectTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C0059590 (TcpLastAckToClosedStateTcb.c)
 *     TcpShutdownTcb @ 0x1C005A740 (TcpShutdownTcb.c)
 *     TcpDisconnectTcb @ 0x1C005B2B0 (TcpDisconnectTcb.c)
 *     TcpAcceptFin @ 0x1C005BBC0 (TcpAcceptFin.c)
 *     TcpCreateTimeWaitTcb @ 0x1C005BD98 (TcpCreateTimeWaitTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00B8F9C (TcpShutdownLoopbackTcb.c)
 *     TcpDisconnectLoopbackTcb @ 0x1C0119120 (TcpDisconnectLoopbackTcb.c)
 *     TcpFinAcknowledged @ 0x1C012B870 (TcpFinAcknowledged.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqqp(__int64 a1, __int64 a2, const GUID *a3, int a4, char a5, char a6, char a7)
{
  _QWORD UserData[8]; // [rsp+30h] [rbp-50h] BYREF
  int v9; // [rsp+A8h] [rbp+28h] BYREF

  v9 = a4;
  UserData[0] = &v9;
  UserData[7] = 8LL;
  UserData[1] = 4LL;
  UserData[2] = &a5;
  UserData[4] = &a6;
  UserData[6] = &a7;
  UserData[3] = 4LL;
  UserData[5] = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, &TCP_TCB_STATE_CHANGE, a3, 4u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
