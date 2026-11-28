/*
 * XREFs of IPSecArbitrateBestMatch @ 0x1C021FB28
 * Callers:
 *     IPSecSALarvalLookupComparisonCallbackV4 @ 0x1C0227CDC (IPSecSALarvalLookupComparisonCallbackV4.c)
 *     IPSecSATrafficLookupComparisonCallbackV4 @ 0x1C0227E1C (IPSecSATrafficLookupComparisonCallbackV4.c)
 *     IPSecSALarvalLookupComparisonCallbackV6 @ 0x1C0228104 (IPSecSALarvalLookupComparisonCallbackV6.c)
 *     IPSecSATrafficLookupComparisonCallbackV6 @ 0x1C0228204 (IPSecSATrafficLookupComparisonCallbackV6.c)
 * Callees:
 *     IPSecGetSAFromTrafficHashEntry @ 0x1C021BB80 (IPSecGetSAFromTrafficHashEntry.c)
 *     IPSecScoreMatch @ 0x1C022054C (IPSecScoreMatch.c)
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
  __int64 SAFromTrafficHashEntry; // rdi
  unsigned int v13; // eax
  int v14; // r8d
  unsigned int v15; // edx
  unsigned int *v16; // rcx
  __int64 result; // rax

  v7 = *(_DWORD *)(a1 + 188);
  v11 = *a5;
  if ( (v7 & 0x10) != 0 )
    SAFromTrafficHashEntry = (v11 - 64) & -(__int64)(v11 != 0);
  else
    SAFromTrafficHashEntry = IPSecGetSAFromTrafficHashEntry(a1, *a5);
  v13 = IPSecScoreMatch(a1, a2, SAFromTrafficHashEntry);
  v14 = 0;
  v15 = v13;
  if ( !v11 )
  {
    v16 = a6;
LABEL_10:
    *a5 = a3;
    *v16 = v13;
    goto LABEL_13;
  }
  if ( (v7 & 8) != 0 && SAFromTrafficHashEntry )
  {
    v16 = a6;
    if ( v13 >= *a6 && *(_QWORD *)(a2 + 904) > *(_QWORD *)(SAFromTrafficHashEntry + 904) )
      goto LABEL_10;
  }
  else if ( v13 > *a6 )
  {
    *a5 = a3;
    *a6 = v13;
  }
LABEL_13:
  result = *(unsigned int *)(a1 + 188);
  if ( (result & 8) == 0 )
    LOBYTE(v14) = v15 == 5;
  *a4 = v14;
  return result;
}
