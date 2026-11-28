/*
 * XREFs of sub_1804AD3A0 @ 0x1804AD3A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804AD1E8 @ 0x1804AD1E8 (sub_1804AD1E8.c)
 */

void *__fastcall sub_1804AD3A0(void *a1, char a2)
{
  sub_1804AD1E8((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
