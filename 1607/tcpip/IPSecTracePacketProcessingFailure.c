/*
 * XREFs of IPSecTracePacketProcessingFailure @ 0x1C0201760
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C01793D4 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C01795F0 (IpSecEspDecryptInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C020A3D4 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1C020A55C (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1C020A9D0 (IpSecEspProcessOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C020AE54 (IpSecAhCompleteInbound.c)
 *     IpSecAhInitOutbound @ 0x1C020B174 (IpSecAhInitOutbound.c)
 * Callees:
 *     WPP_SF_sqDD @ 0x1C01762CC (WPP_SF_sqDD.c)
 */

TraceLoggingHProvider *__fastcall IPSecTracePacketProcessingFailure(int a1, int a2, __int64 a3, __int64 a4)
{
  TraceLoggingHProvider *result; // rax

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    return (TraceLoggingHProvider *)WPP_SF_sqDD(
                                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                                      a2,
                                      a3,
                                      a1,
                                      a2,
                                      *(_DWORD *)(a3 + 216),
                                      *(_DWORD *)(a4 + 4));
  }
  return result;
}
