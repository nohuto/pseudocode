/*
 * XREFs of sub_180445FA0 @ 0x180445FA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180445BF4 @ 0x180445BF4 (sub_180445BF4.c)
 */

void *__fastcall sub_180445FA0(void *a1, char a2)
{
  sub_180445BF4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
