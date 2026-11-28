/*
 * XREFs of IPsecGetSAForTLShimEpoch @ 0x1C018AEE0
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C003E330 (WfpProcessInTransportStackIndication.c)
 *     WfpAleFastUdpInspection @ 0x1C0041200 (WfpAleFastUdpInspection.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0041D40 (WfpProcessOutTransportStackIndication.c)
 *     IPsecCacheTLShimEpoch @ 0x1C018AB80 (IPsecCacheTLShimEpoch.c)
 *     IPsecGetCachedTLShimEpoch @ 0x1C018AE20 (IPsecGetCachedTLShimEpoch.c)
 * Callees:
 *     IPSecPacketIsContextRcvPass1 @ 0x1C0187154 (IPSecPacketIsContextRcvPass1.c)
 *     IPSecPacketIsContextSendPass2 @ 0x1C0187174 (IPSecPacketIsContextSendPass2.c)
 *     IPSecGetSaFromInboundContext @ 0x1C02351B4 (IPSecGetSaFromInboundContext.c)
 *     IPSecGetSaFromOutboundContext @ 0x1C02351C0 (IPSecGetSaFromOutboundContext.c)
 */

__int64 __fastcall IPsecGetSAForTLShimEpoch(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  __int64 SaFromOutboundContext; // rax

  v3 = 0LL;
  if ( a3 )
  {
    if ( !IPSecPacketIsContextSendPass2(a1) )
      return v3;
    SaFromOutboundContext = IPSecGetSaFromOutboundContext(a2);
  }
  else
  {
    if ( !IPSecPacketIsContextRcvPass1(a1) )
      return v3;
    SaFromOutboundContext = IPSecGetSaFromInboundContext(a2);
  }
  v3 = SaFromOutboundContext;
  if ( SaFromOutboundContext && (*(_DWORD *)(SaFromOutboundContext + 508) & 0x80u) == 0 )
    return 0LL;
  return v3;
}
