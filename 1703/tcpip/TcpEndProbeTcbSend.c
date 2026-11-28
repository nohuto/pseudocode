/*
 * XREFs of TcpEndProbeTcbSend @ 0x1C0119AE8
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpFinAcknowledged @ 0x1C01303E4 (TcpFinAcknowledged.c)
 * Callees:
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0078BFC (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpUpdateTcbSend @ 0x1C00AFD00 (TcpUpdateTcbSend.c)
 *     Template_pqq @ 0x1C00C08F4 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

__int64 __fastcall TcpEndProbeTcbSend(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // edx
  unsigned __int128 v4; // [rsp+30h] [rbp-28h] BYREF

  v1 = a1;
  if ( dword_1C01DE0A4 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (LODWORD(a1) = 512, (*(_WORD *)(v1 + 610) & 0x200) != 0) )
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
  *(_BYTE *)(v1 + 560) = 0;
  TcpUpdateTcbSend(v1, v2);
  return TcpStopTimerTcbAndTraceInternal(v1, 0, 0);
}
