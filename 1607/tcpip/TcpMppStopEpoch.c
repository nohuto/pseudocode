/*
 * XREFs of TcpMppStopEpoch @ 0x1C012C17C
 * Callers:
 *     TcpMppEventHandler @ 0x1C012B5B4 (TcpMppEventHandler.c)
 * Callees:
 *     Template_qqqqqq @ 0x1C01232F0 (Template_qqqqqq.c)
 *     Template_qqqxxqqq @ 0x1C012C348 (Template_qqqxxqqq.c)
 *     WPP_SF_DDDIIDDD @ 0x1C012C730 (WPP_SF_DDDIIDDD.c)
 */

TraceLoggingHProvider *__fastcall TcpMppStopEpoch(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // ebx
  TraceLoggingHProvider *result; // rax

  v3 = qword_1C01CF020 & 1;
  qword_1C01CF048 = MEMORY[0xFFFFF78000000014];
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
        Template_qqqxxqqq(
          2 * v3,
          a2,
          a3,
          qword_1C01CF020,
          dword_1C01CF034,
          dword_1C01CF038,
          qword_1C01CF040,
          qword_1C01CF048,
          TcpMpcb[2 * v3 + 1],
          HIDWORD(TcpMpcb[2 * v3 + 1]),
          dword_1C01CF0C4);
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
                                        (unsigned int)qword_1C01CF020,
                                        dword_1C01CF034,
                                        dword_1C01CF038,
                                        qword_1C01CF040,
                                        qword_1C01CF048,
                                        TcpMpcb[2 * v3 + 1],
                                        HIDWORD(TcpMpcb[2 * v3 + 1]),
                                        dword_1C01CF0C4);
  }
  return result;
}
