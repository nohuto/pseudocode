/*
 * XREFs of sub_180454630 @ 0x180454630
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     sub_180459368 @ 0x180459368 (sub_180459368.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall sub_180454630(_QWORD *a1, char a2)
{
  _QWORD *v4; // rcx

  v4 = a1 + 13;
  *v4 = off_18061EB98;
  sub_180459368(v4);
  a1[9] = off_18061EB98;
  sub_180459368(a1 + 9);
  a1[5] = off_18061EB98;
  sub_180459368(a1 + 5);
  a1[3] = off_180612C68;
  sub_1801489A4((__int64)(a1 + 3));
  *a1 = off_18061D508;
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
