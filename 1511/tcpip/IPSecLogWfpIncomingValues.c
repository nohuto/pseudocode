/*
 * XREFs of IPSecLogWfpIncomingValues @ 0x1C01F2CE4
 * Callers:
 *     IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x1C01EAF70 (IPSecOutboundTransportFilterCalloutClassifyV4.c)
 *     IPSecInboundTransportFilterCalloutClassifyV4 @ 0x1C01EB5C0 (IPSecInboundTransportFilterCalloutClassifyV4.c)
 *     IPSecInboundTransportFilterCalloutClassifyV6 @ 0x1C01EB700 (IPSecInboundTransportFilterCalloutClassifyV6.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x1C01F30D0 (IPSecOutboundTransportFilterCalloutClassifyV6.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C01F31F8 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x1C01F3A24 (IPSecTraceAndAuditInboundTunnelFilterDrop.c)
 * Callees:
 *     IPSecLogWfpValue @ 0x1C01F2D34 (IPSecLogWfpValue.c)
 */

__int64 __fastcall IPSecLogWfpIncomingValues(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int i; // ebx

  result = (__int64)WPP_GLOBAL_Control;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x8000) != 0 )
    {
      for ( i = 0; i < *(_DWORD *)(a2 + 4); ++i )
        result = IPSecLogWfpValue(a1, (unsigned __int16)i, *(_QWORD *)(a2 + 8) + 16LL * i);
    }
  }
  return result;
}
