/*
 * XREFs of NtfsDeleteDelWindow @ 0x1C01061E8
 * Callers:
 *     NtfsGrowLengthInCachedLcn @ 0x1C00D83E0 (NtfsGrowLengthInCachedLcn.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C00D9318 (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsCompactCachedRuns @ 0x1C0105378 (NtfsCompactCachedRuns.c)
 *     NtfsAddDelWindow @ 0x1C0105754 (NtfsAddDelWindow.c)
 *     NtfsShrinkDelWindow @ 0x1C0105CC8 (NtfsShrinkDelWindow.c)
 * Callees:
 *     memmove @ 0x1C002A300 (memmove.c)
 */

__int64 __fastcall NtfsDeleteDelWindow(__int64 a1, char a2, unsigned __int16 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rdi
  int v6; // edx
  __int64 result; // rax

  if ( a2 )
  {
    v4 = *(_QWORD *)(a1 + 24);
    v5 = 56LL;
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 32);
    v5 = 58LL;
  }
  v6 = *(unsigned __int16 *)(v5 + a1);
  if ( a3 < v6 - 1 )
    memmove((void *)(v4 + 4LL * a3), (const void *)(v4 + 4LL * a3 + 4), 4LL * (v6 - a3 - 1));
  result = 0xFFFFLL;
  --*(_WORD *)(v5 + a1);
  return result;
}
