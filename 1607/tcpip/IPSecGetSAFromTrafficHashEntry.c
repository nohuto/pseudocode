/*
 * XREFs of IPSecGetSAFromTrafficHashEntry @ 0x1C0207ACC
 * Callers:
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C01FA000 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecArbitrateBestMatch @ 0x1C020B750 (IPSecArbitrateBestMatch.c)
 *     IPSecSATrafficLookupComparisonCallback @ 0x1C020BF70 (IPSecSATrafficLookupComparisonCallback.c)
 *     IPsecDeleteOutboundSaHashTableVisitor @ 0x1C020C250 (IPsecDeleteOutboundSaHashTableVisitor.c)
 *     IPSecSATrafficLookupComparisonCallbackV4 @ 0x1C0213164 (IPSecSATrafficLookupComparisonCallbackV4.c)
 *     IPSecSATrafficLookupComparisonCallbackV6 @ 0x1C0213520 (IPSecSATrafficLookupComparisonCallbackV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSAFromTrafficHashEntry(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 )
  {
    if ( !a1 )
      return a2 - 16;
    result = a2 - 40;
    if ( (*(_DWORD *)(a1 + 188) & 4) == 0 )
      return a2 - 16;
  }
  return result;
}
