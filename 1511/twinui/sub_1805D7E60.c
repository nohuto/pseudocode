/*
 * XREFs of sub_1805D7E60 @ 0x1805D7E60
 * Callers:
 *     sub_1805D7770 @ 0x1805D7770 (sub_1805D7770.c)
 *     sub_1805D7818 @ 0x1805D7818 (sub_1805D7818.c)
 * Callees:
 *     sub_1805D8620 @ 0x1805D8620 (sub_1805D8620.c)
 */

__int64 __fastcall sub_1805D7E60(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_1805D8620(v4);
  *a1 = a2;
  return result;
}
