/*
 * XREFs of sub_1802EDC70 @ 0x1802EDC70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802ED784 @ 0x1802ED784 (sub_1802ED784.c)
 */

void *__fastcall sub_1802EDC70(void *a1, char a2)
{
  sub_1802ED784((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
