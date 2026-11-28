/*
 * XREFs of IPSecSALarvalLookupComparisonCallbackV6 @ 0x1C0213438
 * Callers:
 *     IPSecSALarvalLookupComparisonCallback @ 0x1C020BEB0 (IPSecSALarvalLookupComparisonCallback.c)
 * Callees:
 *     IPSecGetSAFromLarvalHashEntry @ 0x1C0207AC0 (IPSecGetSAFromLarvalHashEntry.c)
 *     IPSecArbitrateBestMatch @ 0x1C020B750 (IPSecArbitrateBestMatch.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C020BB3C (IPSecSACommonHashLookupComparisonCallback.c)
 *     IsTrafficMatchV6 @ 0x1C02135CC (IsTrafficMatchV6.c)
 */

__int64 __fastcall IPSecSALarvalLookupComparisonCallbackV6(__int64 a1, __int64 a2, __int64 *a3, unsigned int *a4)
{
  __int64 SAFromLarvalHashEntry; // rdi
  __int64 v9; // rdx
  __int64 result; // rax
  unsigned int v11; // [rsp+58h] [rbp+10h] BYREF

  SAFromLarvalHashEntry = IPSecGetSAFromLarvalHashEntry(a1);
  result = IsTrafficMatchV6(SAFromLarvalHashEntry + 936, v9, v9);
  if ( (_DWORD)result )
  {
    result = IPSecSACommonHashLookupComparisonCallback(SAFromLarvalHashEntry, a2);
    v11 = result;
    if ( (_DWORD)result )
    {
      IPSecArbitrateBestMatch(a2, SAFromLarvalHashEntry, a1, &v11, a3, a4);
      return v11;
    }
  }
  return result;
}
