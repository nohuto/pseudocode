/*
 * XREFs of TcpMppStopEpoch @ 0x1C01315B0
 * Callers:
 *     TcpMppEventHandler @ 0x1C0130988 (TcpMppEventHandler.c)
 * Callees:
 *     McTemplateK0qqqqqq @ 0x1C0122FEC (McTemplateK0qqqqqq.c)
 *     McTemplateK0qqqxxqqq @ 0x1C0130458 (McTemplateK0qqqxxqqq.c)
 *     WPP_SF_DDDIIDDD @ 0x1C013182C (WPP_SF_DDDIIDDD.c)
 */

PDEVICE_OBJECT *__fastcall TcpMppStopEpoch(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  PDEVICE_OBJECT *result; // rax

  v3 = qword_1C01F6020 & 1;
  qword_1C01F6048 = MEMORY[0xFFFFF78000000014];
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    if ( (dword_1C01F6F34 & 0x40000) == 0
      || (McTemplateK0qqqqqq(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_MPP_NPP_EVALUATION,
            &MICROSOFT_TCPIP_PROVIDER,
            dword_1C01F60C8,
            dword_1C01F60CC,
            dword_1C01F60C4,
            dword_1C01F60BC,
            dword_1C01F60B8,
            dword_1C01F60B4),
          *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
        McTemplateK0qqqxxqqq(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          2LL * v3,
          a3,
          qword_1C01F6020,
          dword_1C01F6034,
          dword_1C01F6038,
          qword_1C01F6040,
          qword_1C01F6048,
          TcpMpcb[2 * v3 + 1],
          HIDWORD(TcpMpcb[2 * v3 + 1]),
          dword_1C01F60C4);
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
                                 (unsigned int)qword_1C01F6020,
                                 dword_1C01F6034,
                                 dword_1C01F6038,
                                 qword_1C01F6040,
                                 qword_1C01F6048,
                                 TcpMpcb[2 * v3 + 1],
                                 HIDWORD(TcpMpcb[2 * v3 + 1]),
                                 dword_1C01F60C4);
  }
  return result;
}
