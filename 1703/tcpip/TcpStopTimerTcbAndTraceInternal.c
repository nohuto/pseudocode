/*
 * XREFs of TcpStopTimerTcbAndTraceInternal @ 0x1C0078BFC
 * Callers:
 *     TcpIoControlTcb @ 0x1C0008350 (TcpIoControlTcb.c)
 *     TcpSetSockOptTcb @ 0x1C00086BC (TcpSetSockOptTcb.c)
 *     TcpTcbFastDatagram @ 0x1C00252D0 (TcpTcbFastDatagram.c)
 *     TcpDeliverDataToClient @ 0x1C0028160 (TcpDeliverDataToClient.c)
 *     TcpTcbSend @ 0x1C00293F0 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C002A7B0 (TcpBeginTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpEndProbeTcbSend @ 0x1C0119AE8 (TcpEndProbeTcbSend.c)
 *     TcpOffloadReceiveRequest @ 0x1C012E5E4 (TcpOffloadReceiveRequest.c)
 *     TcpOffloadSatisfyReceives @ 0x1C012EE60 (TcpOffloadSatisfyReceives.c)
 * Callees:
 *     Template_pqq @ 0x1C00C08F4 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

__int64 __fastcall TcpStopTimerTcbAndTraceInternal(__int64 a1, char a2, char a3)
{
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF

  result = a2 & 0x7F;
  *(_DWORD *)(a1 + 4 * result + 812) = 0;
  if ( dword_1C01DE0A4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
  {
    return Template_pqq(a1, (unsigned int)&TCP_TCB_STOP_TIMER, (unsigned int)&v4, a1, a3, 0, a1, 0LL);
  }
  return result;
}
