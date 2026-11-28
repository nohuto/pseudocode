/*
 * XREFs of sub_1802E70C4 @ 0x1802E70C4
 * Callers:
 *     sub_1801634E0 @ 0x1801634E0 (sub_1801634E0.c)
 *     sub_1802E7E04 @ 0x1802E7E04 (sub_1802E7E04.c)
 * Callees:
 *     sub_1802E7034 @ 0x1802E7034 (sub_1802E7034.c)
 */

void *__fastcall sub_1802E70C4(void *a1, char a2)
{
  sub_1802E7034((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
