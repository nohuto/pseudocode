/*
 * XREFs of sub_180267F40 @ 0x180267F40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180267B8C @ 0x180267B8C (sub_180267B8C.c)
 */

void *__fastcall sub_180267F40(void *a1, char a2)
{
  sub_180267B8C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
