/*
 * XREFs of sub_1802C7B30 @ 0x1802C7B30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802C7A7C @ 0x1802C7A7C (sub_1802C7A7C.c)
 */

void *__fastcall sub_1802C7B30(void *a1, char a2)
{
  sub_1802C7A7C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
