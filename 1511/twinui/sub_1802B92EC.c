/*
 * XREFs of sub_1802B92EC @ 0x1802B92EC
 * Callers:
 *     sub_1801623E0 @ 0x1801623E0 (sub_1801623E0.c)
 * Callees:
 *     sub_1802B915C @ 0x1802B915C (sub_1802B915C.c)
 */

void *__fastcall sub_1802B92EC(void *a1, char a2)
{
  sub_1802B915C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
