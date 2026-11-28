/*
 * XREFs of sub_180098E20 @ 0x180098E20
 * Callers:
 *     sub_180098FC0 @ 0x180098FC0 (sub_180098FC0.c)
 * Callees:
 *     sub_1800B4C00 @ 0x1800B4C00 (sub_1800B4C00.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

_QWORD *__fastcall sub_180098E20(_QWORD *a1, char a2)
{
  __int64 v4; // rcx

  *a1 = off_1805EFDD8;
  a1[1] = off_1805EFD68;
  a1[5] = off_1805EFD48;
  a1[6] = off_1805EFD00;
  a1[7] = off_1805EFCD8;
  a1[17] = off_1805EFCB8;
  v4 = a1[19];
  if ( v4 < 0 )
    sub_18011ABA0(2 * v4);
  sub_1800B4C00(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
