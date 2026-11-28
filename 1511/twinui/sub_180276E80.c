/*
 * XREFs of sub_180276E80 @ 0x180276E80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180276ADC @ 0x180276ADC (sub_180276ADC.c)
 */

void *__fastcall sub_180276E80(void *a1, char a2)
{
  sub_180276ADC((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
