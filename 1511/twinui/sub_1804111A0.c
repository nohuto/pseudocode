/*
 * XREFs of sub_1804111A0 @ 0x1804111A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18040EC8C @ 0x18040EC8C (sub_18040EC8C.c)
 */

void *__fastcall sub_1804111A0(void *a1, char a2)
{
  sub_18040EC8C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
