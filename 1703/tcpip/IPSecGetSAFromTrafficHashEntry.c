/*
 * XREFs of IPSecGetSAFromTrafficHashEntry @ 0x1C021BB80
 * Callers:
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C02102AC (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecArbitrateBestMatch @ 0x1C021FB28 (IPSecArbitrateBestMatch.c)
 *     IPSecSATrafficLookupComparisonCallback @ 0x1C0220500 (IPSecSATrafficLookupComparisonCallback.c)
 *     IPsecDeleteOutboundSaHashTableVisitor @ 0x1C0220820 (IPsecDeleteOutboundSaHashTableVisitor.c)
 *     IPSecSATrafficLookupComparisonCallbackV4 @ 0x1C0227E1C (IPSecSATrafficLookupComparisonCallbackV4.c)
 *     IPSecSATrafficLookupComparisonCallbackV6 @ 0x1C0228204 (IPSecSATrafficLookupComparisonCallbackV6.c)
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
