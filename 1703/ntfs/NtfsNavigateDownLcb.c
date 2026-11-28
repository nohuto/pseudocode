/*
 * XREFs of NtfsNavigateDownLcb @ 0x1C015C69C
 * Callers:
 *     NtfsGetNextScb @ 0x1C00EEEB4 (NtfsGetNextScb.c)
 * Callees:
 *     NtfsGetNextParentLcb @ 0x1C001348C (NtfsGetNextParentLcb.c)
 */

__int64 __fastcall NtfsNavigateDownLcb(__int64 a1, char a2)
{
  __int64 v4; // rdx
  __int64 NextParentLcb; // rax

  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 160LL) & 0x10000000) != 0 )
  {
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 208) + 65LL) & 3) == 2 )
    {
      v4 = 0LL;
      while ( 1 )
      {
        NextParentLcb = NtfsGetNextParentLcb(*(_QWORD *)(a1 + 40), v4);
        v4 = NextParentLcb;
        if ( !NextParentLcb )
          break;
        if ( (*(_BYTE *)(*(_QWORD *)(NextParentLcb + 208) + 65LL) & 3) == 1 )
          return 0LL;
      }
    }
  }
  else if ( a2 && !*(_DWORD *)(a1 + 204) )
  {
    return 0LL;
  }
  return 1LL;
}
