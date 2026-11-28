/*
 * XREFs of TcpMppStartEpisode @ 0x1C012BA80
 * Callers:
 *     TcpTimerMppTimeoutHandler @ 0x1C00056D0 (TcpTimerMppTimeoutHandler.c)
 *     TcpMppEventHandler @ 0x1C012B5B4 (TcpMppEventHandler.c)
 * Callees:
 *     Template_qqqqqq @ 0x1C01232F0 (Template_qqqqqq.c)
 *     TcpMppStartEpoch @ 0x1C012BC3C (TcpMppStartEpoch.c)
 *     Template_qqxxqqq @ 0x1C012C5D8 (Template_qqxxqqq.c)
 *     WPP_SF_DDIIDDDD @ 0x1C012C920 (WPP_SF_DDIIDDDD.c)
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
  result = (unsigned int)_InterlockedCompareExchange(&dword_1C01CF06C, 1, 0);
  if ( !(_DWORD)result )
  {
    v5 = MEMORY[0xFFFFF78000000014];
    qword_1C01CF050 = MEMORY[0xFFFFF78000000014];
    v6 = MEMORY[0xFFFFF78000000014] - qword_1C01CF058;
    qword_1C01CF058 = MEMORY[0xFFFFF78000000014];
    if ( v6 > 600000000 )
      _InterlockedAdd64((_QWORD *)&xmmword_1C01CFDB0 + 1, 1uLL);
    if ( dword_1C01C9064 == 1 )
    {
      if ( (dword_1C01CFF34 & 0x40000) == 0
        || (Template_qqqqqq(
              a1,
              &TCP_MPP_NPP_EVALUATION,
              &MICROSOFT_TCPIP_PROVIDER,
              dword_1C01CF0C8,
              dword_1C01CF0CC,
              dword_1C01CF0C4,
              dword_1C01CF0BC,
              dword_1C01CF0B8,
              dword_1C01CF0B4),
            dword_1C01C9064 == 1) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
          Template_qqxxqqq(
            a1,
            a2,
            v5,
            dword_1C01CF034,
            dword_1C01CF038,
            qword_1C01CF050,
            qword_1C01CF058,
            dword_1C01CF0C4,
            dword_1C01CF0B8,
            dword_1C01CF0C0);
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
        (unsigned int)dword_1C01CF034,
        dword_1C01CF038,
        qword_1C01CF050,
        qword_1C01CF058,
        dword_1C01CF0C4,
        dword_1C01CF0B8,
        dword_1C01CF0B4,
        dword_1C01CF0C0);
    }
    return TcpMppStartEpoch(v3, v2, &qword_1C01CF050);
  }
  return result;
}
