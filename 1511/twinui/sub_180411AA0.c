/*
 * XREFs of sub_180411AA0 @ 0x180411AA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180291CE4 @ 0x180291CE4 (sub_180291CE4.c)
 *     sub_180421114 @ 0x180421114 (sub_180421114.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180411AA0(_QWORD *a1, char a2)
{
  *a1 = &off_180688600;
  a1[1] = off_1806885E0;
  a1[2] = off_1806885A8;
  sub_180421114(a1, 0LL, 0LL);
  sub_180291CE4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
