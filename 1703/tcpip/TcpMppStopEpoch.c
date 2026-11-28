/*
 * XREFs of TcpMppStopEpoch @ 0x1C012B8A8
 * Callers:
 *     TcpMppEventHandler @ 0x1C012ACAC (TcpMppEventHandler.c)
 * Callees:
 *     Template_qqqqqq @ 0x1C01226A4 (Template_qqqqqq.c)
 *     Template_qqqxxqqq @ 0x1C012BA84 (Template_qqqxxqqq.c)
 *     WPP_SF_DDDIIDDD @ 0x1C012BE90 (WPP_SF_DDDIIDDD.c)
 */

PDEVICE_OBJECT *__fastcall TcpMppStopEpoch(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // ebx
  PDEVICE_OBJECT *result; // rax

  v3 = qword_1C01E4080 & 1;
  qword_1C01E40A8 = MEMORY[0xFFFFF78000000014];
  if ( dword_1C01DE0A4 == 1 )
  {
    if ( (dword_1C01E4FD4 & 0x40000) == 0
      || (Template_qqqqqq(
            a1,
            &TCP_MPP_NPP_EVALUATION,
            &MICROSOFT_TCPIP_PROVIDER,
            dword_1C01E4128,
            dword_1C01E412C,
            dword_1C01E4124,
            dword_1C01E411C,
            dword_1C01E4118,
            dword_1C01E4114),
          dword_1C01DE0A4 == 1) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
        Template_qqqxxqqq(
          2 * v3,
          a2,
          a3,
          qword_1C01E4080,
          dword_1C01E4094,
          dword_1C01E4098,
          qword_1C01E40A0,
          qword_1C01E40A8,
          TcpMpcb[2 * v3 + 1],
          HIDWORD(TcpMpcb[2 * v3 + 1]),
          dword_1C01E4124);
    }
  }
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) )
  {
    result = (PDEVICE_OBJECT *)*((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (char)result < 0 )
      return (PDEVICE_OBJECT *)WPP_SF_DDDIIDDD(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 2LL * v3,
                                 a3,
                                 (unsigned int)qword_1C01E4080,
                                 dword_1C01E4094,
                                 dword_1C01E4098,
                                 qword_1C01E40A0,
                                 qword_1C01E40A8,
                                 TcpMpcb[2 * v3 + 1],
                                 HIDWORD(TcpMpcb[2 * v3 + 1]),
                                 dword_1C01E4124);
  }
  return result;
}
