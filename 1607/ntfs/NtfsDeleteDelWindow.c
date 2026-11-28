/*
 * XREFs of NtfsDeleteDelWindow @ 0x1C01032B4
 * Callers:
 *     NtfsShrinkLengthInCachedLcn @ 0x1C00E1AC0 (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsAddDelWindow @ 0x1C00E2398 (NtfsAddDelWindow.c)
 *     NtfsShrinkDelWindow @ 0x1C00E28EC (NtfsShrinkDelWindow.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C0102DDC (NtfsGrowLengthInCachedLcn.c)
 *     NtfsCompactCachedRuns @ 0x1C010305C (NtfsCompactCachedRuns.c)
 * Callees:
 *     memmove @ 0x1C0027740 (memmove.c)
 */

__int64 __fastcall NtfsDeleteDelWindow(__int64 a1, char a2, unsigned __int16 a3)
{
  __int64 v3; // r9
  _WORD *v4; // rbx
  int v5; // edx
  __int64 result; // rax

  if ( a2 )
  {
    v3 = *(_QWORD *)(a1 + 24);
    v4 = (_WORD *)(a1 + 56);
  }
  else
  {
    v3 = *(_QWORD *)(a1 + 32);
    v4 = (_WORD *)(a1 + 58);
  }
  v5 = (unsigned __int16)*v4;
  if ( a3 < v5 - 1 )
    memmove((void *)(v3 + 4LL * a3), (const void *)(v3 + 4LL * a3 + 4), 4LL * (v5 - a3 - 1));
  result = 0xFFFFLL;
  --*v4;
  return result;
}
