/*
 * XREFs of IPSecGetAssociatedInboundSa @ 0x1C02079A8
 * Callers:
 *     IPSecHandlePossibleUdpIdle @ 0x1C0200844 (IPSecHandlePossibleUdpIdle.c)
 *     IPSecDeleteSaPair @ 0x1C0207248 (IPSecDeleteSaPair.c)
 *     IPSecSaHardLifetimeLimitHit @ 0x1C0207E30 (IPSecSaHardLifetimeLimitHit.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C020BB3C (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecScoreMatch @ 0x1C020BFB8 (IPSecScoreMatch.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetAssociatedInboundSa(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 464) & 2) == 0 )
    return *(_QWORD *)(a1 + 8);
  return a1;
}
