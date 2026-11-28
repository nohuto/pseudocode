/*
 * XREFs of IPSecTracePacketProcessingFailure @ 0x1C01F0650
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C016C4FC (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C016C710 (IpSecEspDecryptInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C01F9288 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1C01F9410 (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1C01F9880 (IpSecEspProcessOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C01F9D04 (IpSecAhCompleteInbound.c)
 *     IpSecAhInitOutbound @ 0x1C01FA024 (IpSecAhInitOutbound.c)
 * Callees:
 *     WPP_SF_sqDD @ 0x1C016947C (WPP_SF_sqDD.c)
 */

TraceLoggingHProvider *__fastcall IPSecTracePacketProcessingFailure(const char *a1, __int64 a2, __int64 a3, __int64 a4)
{
  TraceLoggingHProvider *result; // rax
  int v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+30h] [rbp-18h]

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    v6 = *(_DWORD *)(a4 + 4);
    v5 = *(_DWORD *)(a3 + 216);
    return (TraceLoggingHProvider *)WPP_SF_sqDD(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, a3, a1, a2, v5, v6);
  }
  return result;
}
