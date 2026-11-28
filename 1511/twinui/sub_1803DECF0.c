/*
 * XREFs of sub_1803DECF0 @ 0x1803DECF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803DECBC @ 0x1803DECBC (sub_1803DECBC.c)
 */

void *__fastcall sub_1803DECF0(void *a1, char a2)
{
  sub_1803DECBC((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
