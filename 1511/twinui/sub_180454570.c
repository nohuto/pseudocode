/*
 * XREFs of sub_180454570 @ 0x180454570
 * Callers:
 *     sub_18016AEF0 @ 0x18016AEF0 (sub_18016AEF0.c)
 * Callees:
 *     sub_1804539C0 @ 0x1804539C0 (sub_1804539C0.c)
 */

void *__fastcall sub_180454570(void *a1, char a2)
{
  sub_1804539C0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
