/*
 * XREFs of sub_1800FBF10 @ 0x1800FBF10
 * Callers:
 *     sub_1800FBE90 @ 0x1800FBE90 (sub_1800FBE90.c)
 * Callees:
 *     sub_1800FBF48 @ 0x1800FBF48 (sub_1800FBF48.c)
 */

void *__fastcall sub_1800FBF10(void *a1, char a2)
{
  sub_1800FBF48();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
