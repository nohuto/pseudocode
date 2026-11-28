/*
 * XREFs of sub_1804C1060 @ 0x1804C1060
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804C0DC0 @ 0x1804C0DC0 (sub_1804C0DC0.c)
 */

void *__fastcall sub_1804C1060(void *a1, char a2)
{
  sub_1804C0DC0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
