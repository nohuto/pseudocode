/*
 * XREFs of sub_18000EFC0 @ 0x18000EFC0
 * Callers:
 *     sub_18000F000 @ 0x18000F000 (sub_18000F000.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

_QWORD *__fastcall sub_18000EFC0(_QWORD *a1, char a2)
{
  __int64 v4; // rcx

  v4 = a1[3];
  if ( v4 < 0 )
    sub_18011ABA0(2 * v4);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
