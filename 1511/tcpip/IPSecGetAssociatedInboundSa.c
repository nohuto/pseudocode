/*
 * XREFs of IPSecGetAssociatedInboundSa @ 0x1C01F688C
 * Callers:
 *     IPSecHandlePossibleUdpIdle @ 0x1C01EF740 (IPSecHandlePossibleUdpIdle.c)
 *     IPSecDeleteSaPair @ 0x1C01F6128 (IPSecDeleteSaPair.c)
 *     IPSecSaHardLifetimeLimitHit @ 0x1C01F6D10 (IPSecSaHardLifetimeLimitHit.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C01FA9F0 (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecScoreMatch @ 0x1C01FAE78 (IPSecScoreMatch.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetAssociatedInboundSa(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 464) & 2) == 0 )
    return *(_QWORD *)(a1 + 8);
  return a1;
}
