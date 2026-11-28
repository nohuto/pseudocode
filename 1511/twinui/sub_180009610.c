/*
 * XREFs of sub_180009610 @ 0x180009610
 * Callers:
 *     sub_18000ABD0 @ 0x18000ABD0 (sub_18000ABD0.c)
 * Callees:
 *     sub_180009568 @ 0x180009568 (sub_180009568.c)
 */

__int64 __fastcall sub_180009610(__int64 a1)
{
  __int64 result; // rax

  result = sub_180009568(a1 - 64, 1);
  *(_DWORD *)(a1 + 148) = 0;
  return result;
}
