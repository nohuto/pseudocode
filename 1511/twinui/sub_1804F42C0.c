/*
 * XREFs of sub_1804F42C0 @ 0x1804F42C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804F3DD4 @ 0x1804F3DD4 (sub_1804F3DD4.c)
 */

void *__fastcall sub_1804F42C0(void *a1, char a2)
{
  sub_1804F3DD4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
