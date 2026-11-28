/*
 * XREFs of sub_1801FACD0 @ 0x1801FACD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801FA05C @ 0x1801FA05C (sub_1801FA05C.c)
 */

void *__fastcall sub_1801FACD0(void *a1, char a2)
{
  sub_1801FA05C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
