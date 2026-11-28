/*
 * XREFs of sub_180454430 @ 0x180454430
 * Callers:
 *     sub_18016AEE0 @ 0x18016AEE0 (sub_18016AEE0.c)
 * Callees:
 *     sub_180452B94 @ 0x180452B94 (sub_180452B94.c)
 */

void *__fastcall sub_180454430(void *a1, char a2)
{
  sub_180452B94((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
