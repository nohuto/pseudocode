/*
 * XREFs of TcpMppStartEpisode @ 0x1C0125140
 * Callers:
 *     TcpTimerMppTimeoutHandler @ 0x1C00493D0 (TcpTimerMppTimeoutHandler.c)
 *     TcpMppEventHandler @ 0x1C0124C78 (TcpMppEventHandler.c)
 * Callees:
 *     Template_qqqqqq @ 0x1C011CDCC (Template_qqqqqq.c)
 *     TcpMppStartEpoch @ 0x1C01252FC (TcpMppStartEpoch.c)
 *     Template_qqxxqqq @ 0x1C0125C9C (Template_qqxxqqq.c)
 *     WPP_SF_DDIIDDDD @ 0x1C0125FE4 (WPP_SF_DDIIDDDD.c)
 */

__int64 __fastcall TcpMppStartEpisode(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // rax

  v2 = a2;
  v3 = a1;
  result = (unsigned int)_InterlockedCompareExchange(&dword_1C01BDDCC, 1, 0);
  if ( !(_DWORD)result )
  {
    v5 = MEMORY[0xFFFFF78000000014];
    qword_1C01BDDB0 = MEMORY[0xFFFFF78000000014];
    v6 = MEMORY[0xFFFFF78000000014] - qword_1C01BDDB8;
    qword_1C01BDDB8 = MEMORY[0xFFFFF78000000014];
    if ( v6 > 600000000 )
      _InterlockedAdd64((_QWORD *)&xmmword_1C01BEAD0 + 1, 1uLL);
    if ( dword_1C01B8064 == 1 )
    {
      if ( (dword_1C01BECB4 & 0x40000) == 0
        || (Template_qqqqqq(
              a1,
              &TCP_MPP_NPP_EVALUATION,
              &MICROSOFT_TCPIP_PROVIDER,
              dword_1C01BDE28,
              dword_1C01BDE2C,
              dword_1C01BDE24,
              dword_1C01BDE1C,
              dword_1C01BDE18,
              dword_1C01BDE14),
            dword_1C01B8064 == 1) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
          Template_qqxxqqq(
            a1,
            a2,
            v5,
            dword_1C01BDD94,
            dword_1C01BDD98,
            qword_1C01BDDB0,
            qword_1C01BDDB8,
            dword_1C01BDE24,
            dword_1C01BDE18,
            dword_1C01BDE20);
      }
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_DDIIDDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        a2,
        v5,
        (unsigned int)dword_1C01BDD94,
        dword_1C01BDD98,
        qword_1C01BDDB0,
        qword_1C01BDDB8,
        dword_1C01BDE24,
        dword_1C01BDE18,
        dword_1C01BDE14,
        dword_1C01BDE20);
    }
    return TcpMppStartEpoch(v3, v2, &qword_1C01BDDB0);
  }
  return result;
}
