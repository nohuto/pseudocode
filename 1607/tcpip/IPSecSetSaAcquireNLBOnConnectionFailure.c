/*
 * XREFs of IPSecSetSaAcquireNLBOnConnectionFailure @ 0x1C01789EC
 * Callers:
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C01FFECC (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1C0200844 (IPSecHandlePossibleUdpIdle.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetSaAcquireNLBOnConnectionFailure(__int64 a1)
{
  *(_DWORD *)(a1 + 464) |= 0x8000000u;
}
