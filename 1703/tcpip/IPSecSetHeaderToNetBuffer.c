/*
 * XREFs of IPSecSetHeaderToNetBuffer @ 0x1C017E334
 * Callers:
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C02199E0 (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecNsProcessOutboundSecurePacketCommon @ 0x1C0219DD4 (IPSecNsProcessOutboundSecurePacketCommon.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecSetHeaderToNetBuffer(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( a1 == 6 )
    return IPSecSetTcpHeaderToNetBuffer(a2, a3, a4);
  else
    return IPSecSetUdpHeaderToNetBuffer(a2, a3, a4);
}
