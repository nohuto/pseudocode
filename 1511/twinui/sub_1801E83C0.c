/*
 * XREFs of sub_1801E83C0 @ 0x1801E83C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E805C @ 0x1801E805C (sub_1801E805C.c)
 */

void *__fastcall sub_1801E83C0(void *a1, char a2)
{
  sub_1801E805C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
