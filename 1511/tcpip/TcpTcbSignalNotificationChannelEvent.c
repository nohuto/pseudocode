/*
 * XREFs of TcpTcbSignalNotificationChannelEvent @ 0x1C007D05C
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C001F810 (TcpSetSockOptTcb.c)
 *     TcpDeliverDataToClient @ 0x1C00446C0 (TcpDeliverDataToClient.c)
 *     TcpShutdownTcb @ 0x1C005A740 (TcpShutdownTcb.c)
 *     TcpDisconnectTcb @ 0x1C005B2B0 (TcpDisconnectTcb.c)
 *     TcpAcceptFin @ 0x1C005BBC0 (TcpAcceptFin.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     Template_ppqqqqq @ 0x1C011C418 (Template_ppqqqqq.c)
 */

__int64 __fastcall TcpTcbSignalNotificationChannelEvent(__int64 a1, unsigned __int8 a2, char a3, char a4)
{
  char ProcessId; // al
  __int64 v10; // [rsp+50h] [rbp-28h] BYREF

  if ( dword_1C01B8064 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
    && (dword_1C01BECB4 & 0x4000000) != 0 )
  {
    ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a1 + 600));
    Template_ppqqqqq(
      *(_DWORD *)(a1 + 316),
      (unsigned int)&TCP_SIGNAL_NOTIFICATION_CHANNEL_EVENT,
      (unsigned int)&v10,
      a1,
      *(_QWORD *)(a1 + 32),
      ProcessId,
      *(_DWORD *)(a1 + 316),
      a3,
      a4,
      a2,
      a1,
      0LL);
  }
  return NetioNcmTlObjectRequest(a1 + 32, 3LL);
}
