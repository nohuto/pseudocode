/*
 * XREFs of sub_18022D180 @ 0x18022D180
 * Callers:
 *     <none>
 * Callees:
 *     sub_18022D0D0 @ 0x18022D0D0 (sub_18022D0D0.c)
 */

void *__fastcall sub_18022D180(void *a1, char a2)
{
  sub_18022D0D0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
