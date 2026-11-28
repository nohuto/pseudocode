/*
 * XREFs of sub_1800F3220 @ 0x1800F3220
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F3C90 @ 0x1800F3C90 (sub_1800F3C90.c)
 */

__int64 __fastcall sub_1800F3220(__int64 a1, int a2)
{
  if ( *(_DWORD *)(a1 + 408) != a2 )
  {
    *(_DWORD *)(a1 + 408) = a2;
    sub_1800F3C90(a1 - 104, 9LL);
  }
  return 0LL;
}
