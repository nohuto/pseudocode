/*
 * XREFs of sub_18034DF00 @ 0x18034DF00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18033E460 @ 0x18033E460 (sub_18033E460.c)
 */

void *__fastcall sub_18034DF00(void *a1, char a2)
{
  sub_18033E460((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
