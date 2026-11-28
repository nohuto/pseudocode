/*
 * XREFs of IPSecGetSAFromTrafficHashEntry @ 0x1C01F69B0
 * Callers:
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C01E99A0 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecArbitrateBestMatch @ 0x1C01FA604 (IPSecArbitrateBestMatch.c)
 *     IPSecSATrafficLookupComparisonCallback @ 0x1C01FAE30 (IPSecSATrafficLookupComparisonCallback.c)
 *     IPsecDeleteOutboundSaHashTableVisitor @ 0x1C01FB110 (IPsecDeleteOutboundSaHashTableVisitor.c)
 *     IPSecSATrafficLookupComparisonCallbackV4 @ 0x1C0202038 (IPSecSATrafficLookupComparisonCallbackV4.c)
 *     IPSecSATrafficLookupComparisonCallbackV6 @ 0x1C02023FC (IPSecSATrafficLookupComparisonCallbackV6.c)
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
