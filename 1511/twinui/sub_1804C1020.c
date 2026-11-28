/*
 * XREFs of sub_1804C1020 @ 0x1804C1020
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804C0D0C @ 0x1804C0D0C (sub_1804C0D0C.c)
 */

void *__fastcall sub_1804C1020(void *a1, char a2)
{
  sub_1804C0D0C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
