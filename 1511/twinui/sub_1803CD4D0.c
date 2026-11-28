/*
 * XREFs of sub_1803CD4D0 @ 0x1803CD4D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803CD304 @ 0x1803CD304 (sub_1803CD304.c)
 */

void *__fastcall sub_1803CD4D0(void *a1, char a2)
{
  sub_1803CD304((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
