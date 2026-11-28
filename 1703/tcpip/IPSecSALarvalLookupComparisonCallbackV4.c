/*
 * XREFs of IPSecSALarvalLookupComparisonCallbackV4 @ 0x1C0227CDC
 * Callers:
 *     IPSecSALarvalLookupComparisonCallback @ 0x1C0220420 (IPSecSALarvalLookupComparisonCallback.c)
 * Callees:
 *     IPSecArbitrateBestMatch @ 0x1C021FB28 (IPSecArbitrateBestMatch.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C0220090 (IPSecSACommonHashLookupComparisonCallback.c)
 *     IsTrafficMatchV4 @ 0x1C0227EFC (IsTrafficMatchV4.c)
 */

__int64 __fastcall IPSecSALarvalLookupComparisonCallbackV4(__int64 a1, __int64 a2, __int64 *a3, unsigned int *a4)
{
  int v5; // r9d
  __int64 v9; // rdi
  __int64 result; // rax
  unsigned int v11; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  v9 = (a1 - 64) & -(__int64)(a1 != 0);
  if ( (unsigned int)(*(_DWORD *)(v9 + 0x74) - 1) > 1 )
    return 0LL;
  if ( (*(_DWORD *)(a2 + 76) & 0x10000000) != 0
    || (*(_DWORD *)(((a1 - 64) & -(__int64)(a1 != 0)) + 0x1D0) & 0x10000000) != 0 )
  {
    v5 = 1;
  }
  result = IsTrafficMatchV4((int)v9 + 936, a2, *(_DWORD *)(a2 + 72), v5, 0, a2);
  if ( (_DWORD)result )
  {
    if ( *(_QWORD *)(a2 + 64) != *(_QWORD *)(v9 + 296) )
      return 0LL;
    result = IPSecSACommonHashLookupComparisonCallback(v9, a2);
    v11 = result;
    if ( (_DWORD)result )
    {
      IPSecArbitrateBestMatch(a2, v9, a1, &v11, a3, a4);
      return v11;
    }
  }
  return result;
}
