/*
 * XREFs of IPSecGetSAFromLarvalHashEntry @ 0x1C0207AC0
 * Callers:
 *     IPSecArbitrateBestMatch @ 0x1C020B750 (IPSecArbitrateBestMatch.c)
 *     IPSecCheckExistingLarvalInboundSa @ 0x1C020B834 (IPSecCheckExistingLarvalInboundSa.c)
 *     IPSecSALarvalLookupComparisonCallback @ 0x1C020BEB0 (IPSecSALarvalLookupComparisonCallback.c)
 *     IPSecSALarvalLookupComparisonCallbackV4 @ 0x1C0213038 (IPSecSALarvalLookupComparisonCallbackV4.c)
 *     IPSecSALarvalLookupComparisonCallbackV6 @ 0x1C0213438 (IPSecSALarvalLookupComparisonCallbackV6.c)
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
