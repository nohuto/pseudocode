/*
 * XREFs of sub_180323CF0 @ 0x180323CF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180323A80 @ 0x180323A80 (sub_180323A80.c)
 */

void *__fastcall sub_180323CF0(void *a1, char a2)
{
  sub_180323A80((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
