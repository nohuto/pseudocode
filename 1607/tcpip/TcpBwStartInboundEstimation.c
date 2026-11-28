/*
 * XREFs of TcpBwStartInboundEstimation @ 0x1C005D458
 * Callers:
 *     TcpBeginTcbRcvWndTuning @ 0x1C0001270 (TcpBeginTcbRcvWndTuning.c)
 *     TcpSetTcbConnectionObject @ 0x1C0057CF0 (TcpSetTcbConnectionObject.c)
 *     TcpWsdProcessConnectionSetup @ 0x1C0072764 (TcpWsdProcessConnectionSetup.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C005A200 (TcpUpdateTcbEstats.c)
 *     WPP_SF_qDD @ 0x1C017A4D8 (WPP_SF_qDD_ea_1C017A4D8.c)
 */

char __fastcall TcpBwStartInboundEstimation(__int64 a1, char a2)
{
  int updated; // eax
  int v5; // r9d

  *(_WORD *)(a1 + 560) |= 0x100u;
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
    WPP_SF_qDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      26LL,
      &WPP_e0968ddf11bb334b5580b8bdd7cfa64c_Traceguids,
      a1,
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL) + 40LL),
      v5);
  }
  return 1;
}
