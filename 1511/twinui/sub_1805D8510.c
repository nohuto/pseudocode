/*
 * XREFs of sub_1805D8510 @ 0x1805D8510
 * Callers:
 *     sub_1805D7770 @ 0x1805D7770 (sub_1805D7770.c)
 *     sub_1805D7818 @ 0x1805D7818 (sub_1805D7818.c)
 *     sub_1805D834C @ 0x1805D834C (sub_1805D834C.c)
 * Callees:
 *     sub_1805D8620 @ 0x1805D8620 (sub_1805D8620.c)
 */

__int64 __fastcall sub_1805D8510(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1805D8620(v1);
  }
  return result;
}
