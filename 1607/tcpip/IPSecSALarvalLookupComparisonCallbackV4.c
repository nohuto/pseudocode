/*
 * XREFs of IPSecSALarvalLookupComparisonCallbackV4 @ 0x1C0213038
 * Callers:
 *     IPSecSALarvalLookupComparisonCallback @ 0x1C020BEB0 (IPSecSALarvalLookupComparisonCallback.c)
 * Callees:
 *     IPSecGetSAFromLarvalHashEntry @ 0x1C0207AC0 (IPSecGetSAFromLarvalHashEntry.c)
 *     IPSecArbitrateBestMatch @ 0x1C020B750 (IPSecArbitrateBestMatch.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C020BB3C (IPSecSACommonHashLookupComparisonCallback.c)
 *     IsTrafficMatchV4 @ 0x1C0213238 (IsTrafficMatchV4.c)
 */

__int64 __fastcall IPSecSALarvalLookupComparisonCallbackV4(__int64 a1, __int64 a2, __int64 *a3, unsigned int *a4)
{
  __int64 SAFromLarvalHashEntry; // rax
  __int64 v9; // rdx
  int v10; // r9d
  __int64 v11; // rdi
  __int64 result; // rax
  unsigned int v13; // [rsp+58h] [rbp+10h] BYREF

  SAFromLarvalHashEntry = IPSecGetSAFromLarvalHashEntry(a1);
  v11 = SAFromLarvalHashEntry;
  if ( (unsigned int)(*(_DWORD *)(SAFromLarvalHashEntry + 116) - 1) > 1 )
    return 0LL;
  if ( (*(_DWORD *)(v9 + 76) & 0x10000000) != 0 || (*(_DWORD *)(SAFromLarvalHashEntry + 464) & 0x10000000) != 0 )
    v10 = 1;
  result = IsTrafficMatchV4((int)SAFromLarvalHashEntry + 936, v9, *(_DWORD *)(v9 + 72), v10, 0, v9);
  if ( (_DWORD)result )
  {
    if ( *(_QWORD *)(a2 + 64) != *(_QWORD *)(v11 + 296) )
      return 0LL;
    result = IPSecSACommonHashLookupComparisonCallback(v11, a2);
    v13 = result;
    if ( (_DWORD)result )
    {
      IPSecArbitrateBestMatch(a2, v11, a1, &v13, a3, a4);
      return v13;
    }
  }
  return result;
}
