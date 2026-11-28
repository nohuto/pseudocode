/*
 * XREFs of sub_1800473CC @ 0x1800473CC
 * Callers:
 *     sub_18004720C @ 0x18004720C (sub_18004720C.c)
 *     sub_1800472E4 @ 0x1800472E4 (sub_1800472E4.c)
 * Callees:
 *     sub_1800473F0 @ 0x1800473F0 (sub_1800473F0.c)
 */

__int64 __fastcall sub_1800473CC(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1800473F0(v1);
  }
  return result;
}
