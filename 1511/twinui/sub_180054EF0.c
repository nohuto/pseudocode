/*
 * XREFs of sub_180054EF0 @ 0x180054EF0
 * Callers:
 *     sub_18016E8C0 @ 0x18016E8C0 (sub_18016E8C0.c)
 * Callees:
 *     sub_1800555F0 @ 0x1800555F0 (sub_1800555F0.c)
 *     sub_180058010 @ 0x180058010 (sub_180058010.c)
 *     sub_1801178B4 @ 0x1801178B4 (sub_1801178B4.c)
 *     sub_18013625C @ 0x18013625C (sub_18013625C.c)
 */

// Hidden C++ exception states: #wind=6
char *__fastcall sub_180054EF0(char *a1, char a2)
{
  *(_QWORD *)a1 = &off_18060E718;
  *((_QWORD *)a1 + 2) = &off_18060E6C8;
  *((_QWORD *)a1 + 3) = &off_18060E6A8;
  sub_180058010(a1 + 88);
  CoTaskMemFree(*((LPVOID *)a1 + 7));
  sub_1800555F0(a1 + 48);
  sub_18013625C(a1 + 40);
  *((_DWORD *)a1 + 9) = -1073741823;
  sub_1801178B4(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
