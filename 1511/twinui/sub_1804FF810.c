/*
 * XREFs of sub_1804FF810 @ 0x1804FF810
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804FEF1C @ 0x1804FEF1C (sub_1804FEF1C.c)
 */

void *__fastcall sub_1804FF810(void *a1, char a2)
{
  sub_1804FEF1C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
