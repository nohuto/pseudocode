/*
 * XREFs of TcpTcbSignalNotificationChannelEvent @ 0x1C00011BC
 * Callers:
 *     TcpAcceptFin @ 0x1C00015A8 (TcpAcceptFin.c)
 *     TcpDisconnectTcb @ 0x1C0001790 (TcpDisconnectTcb.c)
 *     TcpSetSockOptTcb @ 0x1C00086BC (TcpSetSockOptTcb.c)
 *     TcpDeliverDataToClient @ 0x1C0028160 (TcpDeliverDataToClient.c)
 *     TcpShutdownTcb @ 0x1C0067250 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_ppqqqqq @ 0x1C012196C (Template_ppqqqqq.c)
 */

__int64 __fastcall TcpTcbSignalNotificationChannelEvent(__int64 a1, unsigned __int8 a2, char a3, char a4)
{
  char ProcessId; // al
  __int64 v10; // [rsp+50h] [rbp-28h] BYREF

  if ( dword_1C01DE0A4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (dword_1C01E4FD4 & 0x4000000) != 0 )
  {
    ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a1 + 632));
    Template_ppqqqqq(
      *(_DWORD *)(a1 + 344),
      (unsigned int)&TCP_SIGNAL_NOTIFICATION_CHANNEL_EVENT,
      (unsigned int)&v10,
      a1,
      *(_QWORD *)(a1 + 32),
      ProcessId,
      *(_DWORD *)(a1 + 344),
      a3,
      a4,
      a2,
      a1,
      0LL);
  }
  return NetioNcmTlObjectRequest(a1 + 32, 3LL);
}
