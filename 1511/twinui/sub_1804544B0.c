/*
 * XREFs of sub_1804544B0 @ 0x1804544B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180452E28 @ 0x180452E28 (sub_180452E28.c)
 */

void *__fastcall sub_1804544B0(void *a1, char a2)
{
  sub_180452E28((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
