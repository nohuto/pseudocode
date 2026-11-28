/*
 * XREFs of TcpEndProbeTcbSend @ 0x1C011B3A8
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpFinAcknowledged @ 0x1C0131FBC (TcpFinAcknowledged.c)
 * Callees:
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C000A5B4 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpUpdateTcbSend @ 0x1C00BD0D0 (TcpUpdateTcbSend.c)
 *     Template_pqq @ 0x1C00C5830 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

__int64 __fastcall TcpEndProbeTcbSend(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // edx
  unsigned __int128 v4; // [rsp+30h] [rbp-28h] BYREF

  v1 = a1;
  if ( dword_1C01C9064 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (LODWORD(a1) = 4096, (*(_WORD *)(v1 + 586) & 0x1000) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
      {
        v4 = (unsigned __int64)v1;
        Template_pqq(a1, &TCP_ZERO_WINDOW_PROBING_END, (const GUID *)&v4, v1, *(_DWORD *)(v1 + 124), 0);
      }
    }
  }
  v2 = *(_DWORD *)(v1 + 124);
  *(_WORD *)(v1 + 120) &= ~0x20u;
  *(_DWORD *)(v1 + 116) &= ~0x200000u;
  *(_BYTE *)(v1 + 536) = 0;
  TcpUpdateTcbSend(v1, v2);
  return TcpStopTimerTcbAndTraceInternal(v1, 0, 0);
}
