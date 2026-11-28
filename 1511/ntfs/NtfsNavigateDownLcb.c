/*
 * XREFs of NtfsNavigateDownLcb @ 0x1C00EF5F4
 * Callers:
 *     NtfsGetNextScb @ 0x1C00F1B7C (NtfsGetNextScb.c)
 * Callees:
 *     NtfsGetNextParentLcb @ 0x1C000C360 (NtfsGetNextParentLcb.c)
 */

__int64 __fastcall NtfsNavigateDownLcb(__int64 a1, char a2)
{
  __int64 v2; // r8
  __int64 v4; // rdx
  __int64 NextParentLcb; // rax

  v2 = *(_QWORD *)(a1 + 40);
  if ( (*(_DWORD *)(v2 + 160) & 0x10000000) != 0 )
  {
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 208) + 65LL) & 3) == 2 )
    {
      v4 = 0LL;
      while ( 1 )
      {
        NextParentLcb = NtfsGetNextParentLcb(v2, v4);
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
