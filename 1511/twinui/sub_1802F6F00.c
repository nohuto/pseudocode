/*
 * XREFs of sub_1802F6F00 @ 0x1802F6F00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802F6D28 @ 0x1802F6D28 (sub_1802F6D28.c)
 */

void *__fastcall sub_1802F6F00(void *a1, char a2)
{
  sub_1802F6D28((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
