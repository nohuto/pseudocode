/*
 * XREFs of sub_18027E2B8 @ 0x18027E2B8
 * Callers:
 *     sub_180160660 @ 0x180160660 (sub_180160660.c)
 * Callees:
 *     sub_18027DFB0 @ 0x18027DFB0 (sub_18027DFB0.c)
 */

void *__fastcall sub_18027E2B8(void *a1, char a2)
{
  sub_18027DFB0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
