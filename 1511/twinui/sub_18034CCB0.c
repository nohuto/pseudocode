/*
 * XREFs of sub_18034CCB0 @ 0x18034CCB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18034CB34 @ 0x18034CB34 (sub_18034CB34.c)
 */

void *__fastcall sub_18034CCB0(void *a1, char a2)
{
  sub_18034CB34((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
