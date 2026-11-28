/*
 * XREFs of IPSecArbitrateBestMatch @ 0x1C01FA604
 * Callers:
 *     IPSecSALarvalLookupComparisonCallbackV4 @ 0x1C0201F0C (IPSecSALarvalLookupComparisonCallbackV4.c)
 *     IPSecSATrafficLookupComparisonCallbackV4 @ 0x1C0202038 (IPSecSATrafficLookupComparisonCallbackV4.c)
 *     IPSecSALarvalLookupComparisonCallbackV6 @ 0x1C0202314 (IPSecSALarvalLookupComparisonCallbackV6.c)
 *     IPSecSATrafficLookupComparisonCallbackV6 @ 0x1C02023FC (IPSecSATrafficLookupComparisonCallbackV6.c)
 * Callees:
 *     IPSecGetSAFromLarvalHashEntry @ 0x1C01F69A4 (IPSecGetSAFromLarvalHashEntry.c)
 *     IPSecGetSAFromTrafficHashEntry @ 0x1C01F69B0 (IPSecGetSAFromTrafficHashEntry.c)
 *     IPSecScoreMatch @ 0x1C01FAE78 (IPSecScoreMatch.c)
 */

__int64 __fastcall IPSecArbitrateBestMatch(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        __int64 *a5,
        unsigned int *a6)
{
  int v7; // r12d
  __int64 v11; // rsi
  __int64 SAFromLarvalHashEntry; // rax
  __int64 v13; // rdi
  unsigned int v14; // eax
  int v15; // r8d
  unsigned int v16; // edx
  __int64 result; // rax

  v7 = *(_DWORD *)(a1 + 188);
  v11 = *a5;
  if ( (v7 & 0x10) != 0 )
    SAFromLarvalHashEntry = IPSecGetSAFromLarvalHashEntry(*a5);
  else
    SAFromLarvalHashEntry = IPSecGetSAFromTrafficHashEntry(a1, *a5);
  v13 = SAFromLarvalHashEntry;
  v14 = IPSecScoreMatch(a1, a2, SAFromLarvalHashEntry);
  v15 = 0;
  v16 = v14;
  if ( v11 )
  {
    if ( (v7 & 8) != 0 && v13 )
    {
      if ( v14 >= *a6 && *(_QWORD *)(a2 + 904) > *(_QWORD *)(v13 + 904) )
      {
        *a5 = a3;
        *a6 = v14;
      }
    }
    else if ( v14 > *a6 )
    {
      *a5 = a3;
      *a6 = v14;
    }
  }
  else
  {
    *a5 = a3;
    *a6 = v14;
  }
  result = *(unsigned int *)(a1 + 188);
  if ( (result & 8) == 0 )
    LOBYTE(v15) = v16 == 5;
  *a4 = v15;
  return result;
}
