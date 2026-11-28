/*
 * XREFs of IPSecGetSAFromLarvalHashEntry @ 0x1C01F69A4
 * Callers:
 *     IPSecArbitrateBestMatch @ 0x1C01FA604 (IPSecArbitrateBestMatch.c)
 *     IPSecCheckExistingLarvalInboundSa @ 0x1C01FA6E8 (IPSecCheckExistingLarvalInboundSa.c)
 *     IPSecSALarvalLookupComparisonCallback @ 0x1C01FAD70 (IPSecSALarvalLookupComparisonCallback.c)
 *     IPSecSALarvalLookupComparisonCallbackV4 @ 0x1C0201F0C (IPSecSALarvalLookupComparisonCallbackV4.c)
 *     IPSecSALarvalLookupComparisonCallbackV6 @ 0x1C0202314 (IPSecSALarvalLookupComparisonCallbackV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSAFromLarvalHashEntry(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
    return a1 - 64;
  return result;
}
