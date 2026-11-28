/*
 * XREFs of IPSecSetSaAcquireNLBOnConnectionFailure @ 0x1C018A83C
 * Callers:
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C02251DC (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1C0225BA4 (IPSecHandlePossibleUdpIdle.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetSaAcquireNLBOnConnectionFailure(__int64 a1)
{
  *(_DWORD *)(a1 + 504) |= 0x8000000u;
}
