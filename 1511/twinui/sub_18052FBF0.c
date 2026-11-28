/*
 * XREFs of sub_18052FBF0 @ 0x18052FBF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18052F8CC @ 0x18052F8CC (sub_18052F8CC.c)
 */

void *__fastcall sub_18052FBF0(void *a1, char a2)
{
  sub_18052F8CC((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
