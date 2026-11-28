/*
 * XREFs of TcpBwStartInboundEstimation @ 0x1C007B6E0
 * Callers:
 *     TcpWsdProcessConnectionSetup @ 0x1C0006A84 (TcpWsdProcessConnectionSetup.c)
 *     TcpSetTcbConnectionObject @ 0x1C0029E2C (TcpSetTcbConnectionObject.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C007B628 (TcpBeginTcbRcvWndTuning.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C0009A90 (TcpUpdateTcbEstats.c)
 *     WPP_SF_qDd @ 0x1C016D6A0 (WPP_SF_qDd_ea_1C016D6A0.c)
 */

char __fastcall TcpBwStartInboundEstimation(__int64 a1, char a2)
{
  int updated; // eax
  int v5; // r9d

  *(_WORD *)(a1 + 552) |= 0x100u;
  updated = TcpUpdateTcbEstats(a1);
  v5 = 0;
  if ( updated < 0 )
    return 0;
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL) + 40LL));
  if ( a2 )
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL) + 44LL) = 1;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    LOBYTE(v5) = a2 != 0;
    WPP_SF_qDd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      26LL,
      &WPP_937e61962a99b0354707618441e6cb45_Traceguids,
      a1,
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL) + 40LL),
      v5);
  }
  return 1;
}
