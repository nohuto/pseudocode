/*
 * XREFs of sub_18047ABB0 @ 0x18047ABB0
 * Callers:
 *     sub_18016BF90 @ 0x18016BF90 (sub_18016BF90.c)
 * Callees:
 *     sub_18047A614 @ 0x18047A614 (sub_18047A614.c)
 */

void *__fastcall sub_18047ABB0(void *a1, char a2)
{
  sub_18047A614((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
