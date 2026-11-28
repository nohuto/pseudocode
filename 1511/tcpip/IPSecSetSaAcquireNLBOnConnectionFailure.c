/*
 * XREFs of IPSecSetSaAcquireNLBOnConnectionFailure @ 0x1C016BB48
 * Callers:
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C01EEDE8 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1C01EF740 (IPSecHandlePossibleUdpIdle.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetSaAcquireNLBOnConnectionFailure(__int64 a1)
{
  *(_DWORD *)(a1 + 464) |= 0x8000000u;
}
