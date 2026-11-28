/*
 * XREFs of sub_1800F3640 @ 0x1800F3640
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F3C90 @ 0x1800F3C90 (sub_1800F3C90.c)
 */

__int64 __fastcall sub_1800F3640(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 72) )
    sub_1800F3C90(a1 - 72, 3LL);
  return 0LL;
}
