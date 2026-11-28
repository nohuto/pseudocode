/*
 * XREFs of sub_1C001D074 @ 0x1C001D074
 * Callers:
 *     sub_1C0019848 @ 0x1C0019848 (sub_1C0019848.c)
 *     sub_1C001D218 @ 0x1C001D218 (sub_1C001D218.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

__int64 __fastcall sub_1C001D074(__int64 a1, __int64 a2)
{
  int *v2; // rbx
  unsigned int v4; // edi
  int v5; // eax

  v2 = *(int **)(a1 + 64);
  v4 = 0;
  sub_1C0014520((ULONG_PTR)v2, *v2, 0x4F444648u);
  if ( (v2[330] & 0x10) == 0 )
    return 0LL;
  v5 = *(_DWORD *)(a2 + 444);
  if ( v5 )
  {
    if ( v5 == 3 )
      return (unsigned int)dword_1C004A680++;
  }
  else if ( (*(_DWORD *)(a2 + 32) & 0x80u) == 0 )
  {
    if ( *(_DWORD *)(a2 + 432) == 2 )
      return 1;
    else
      return (unsigned int)(RtlFindLeastSignificantBit(*(unsigned __int8 *)(a2 + 484)) + 1);
  }
  return v4;
}
