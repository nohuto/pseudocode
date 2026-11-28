/*
 * XREFs of sub_1804E28A0 @ 0x1804E28A0
 * Callers:
 *     sub_18016DE50 @ 0x18016DE50 (sub_18016DE50.c)
 * Callees:
 *     sub_1804E2794 @ 0x1804E2794 (sub_1804E2794.c)
 */

void *__fastcall sub_1804E28A0(void *a1, char a2)
{
  sub_1804E2794((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
