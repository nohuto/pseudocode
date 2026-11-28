/*
 * XREFs of sub_18048D494 @ 0x18048D494
 * Callers:
 *     sub_18016CAC0 @ 0x18016CAC0 (sub_18016CAC0.c)
 * Callees:
 *     sub_18048D158 @ 0x18048D158 (sub_18048D158.c)
 */

void *__fastcall sub_18048D494(void *a1, char a2)
{
  sub_18048D158((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
