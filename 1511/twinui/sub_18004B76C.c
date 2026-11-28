/*
 * XREFs of sub_18004B76C @ 0x18004B76C
 * Callers:
 *     sub_18002A4CC @ 0x18002A4CC (sub_18002A4CC.c)
 *     sub_18004B870 @ 0x18004B870 (sub_18004B870.c)
 * Callees:
 *     sub_18004BB90 @ 0x18004BB90 (sub_18004BB90.c)
 */

__int64 __fastcall sub_18004B76C(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18004BB90(v1);
  }
  return result;
}
