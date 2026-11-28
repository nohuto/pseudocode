/*
 * XREFs of Template_qqqp @ 0x1C0123264
 * Callers:
 *     TcpDisconnectTcb @ 0x1C0008A44 (TcpDisconnectTcb.c)
 *     TcpAcceptFin @ 0x1C000ACF4 (TcpAcceptFin.c)
 *     TcpShutdownTcb @ 0x1C000AED0 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpCreateTimeWaitTcb @ 0x1C0019DC4 (TcpCreateTimeWaitTcb.c)
 *     TcpCreateAndConnectTcb @ 0x1C0071258 (TcpCreateAndConnectTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B7BD0 (TcpCreateAndAcceptTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00C029C (TcpShutdownLoopbackTcb.c)
 *     TcpDisconnectLoopbackTcb @ 0x1C011E7B0 (TcpDisconnectLoopbackTcb.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C011F8AC (TcpLastAckToClosedStateTcb.c)
 *     TcpFinAcknowledged @ 0x1C0131FBC (TcpFinAcknowledged.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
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
