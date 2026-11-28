/*
 * XREFs of TcpMppStopEpoch @ 0x1C012583C
 * Callers:
 *     TcpMppEventHandler @ 0x1C0124C78 (TcpMppEventHandler.c)
 * Callees:
 *     Template_qqqqqq @ 0x1C011CDCC (Template_qqqqqq.c)
 *     Template_qqqxxqqq @ 0x1C0125A0C (Template_qqqxxqqq.c)
 *     WPP_SF_DDDIIDDD @ 0x1C0125DF4 (WPP_SF_DDDIIDDD.c)
 */

TraceLoggingHProvider *__fastcall TcpMppStopEpoch(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // ebx
  TraceLoggingHProvider *result; // rax

  v3 = qword_1C01BDD80 & 1;
  qword_1C01BDDA8 = MEMORY[0xFFFFF78000000014];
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
        Template_qqqxxqqq(
          2 * v3,
          a2,
          a3,
          qword_1C01BDD80,
          dword_1C01BDD94,
          dword_1C01BDD98,
          qword_1C01BDDA0,
          qword_1C01BDDA8,
          TcpMpcb[2 * v3 + 1],
          HIDWORD(TcpMpcb[2 * v3 + 1]),
          dword_1C01BDE24);
    }
  }
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) )
  {
    result = (TraceLoggingHProvider *)*((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (char)result < 0 )
      return (TraceLoggingHProvider *)WPP_SF_DDDIIDDD(
                                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                                        2LL * v3,
                                        a3,
                                        (unsigned int)qword_1C01BDD80,
                                        dword_1C01BDD94,
                                        dword_1C01BDD98,
                                        qword_1C01BDDA0,
                                        qword_1C01BDDA8,
                                        TcpMpcb[2 * v3 + 1],
                                        HIDWORD(TcpMpcb[2 * v3 + 1]),
                                        dword_1C01BDE24);
  }
  return result;
}
