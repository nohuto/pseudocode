/*
 * XREFs of sub_1803B4550 @ 0x1803B4550
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803B4500 @ 0x1803B4500 (sub_1803B4500.c)
 */

void *__fastcall sub_1803B4550(void *a1, char a2)
{
  sub_1803B4500((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
