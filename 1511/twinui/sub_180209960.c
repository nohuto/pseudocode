/*
 * XREFs of sub_180209960 @ 0x180209960
 * Callers:
 *     sub_180501CE0 @ 0x180501CE0 (sub_180501CE0.c)
 *     sub_180501E00 @ 0x180501E00 (sub_180501E00.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180209960(__int64 a1, int a2)
{
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = a2 | 1;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  return a1;
}
