/*
 * XREFs of sub_180295F10 @ 0x180295F10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180295B8C @ 0x180295B8C (sub_180295B8C.c)
 */

void *__fastcall sub_180295F10(void *a1, char a2)
{
  sub_180295B8C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
