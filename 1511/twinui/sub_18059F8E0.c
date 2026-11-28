/*
 * XREFs of sub_18059F8E0 @ 0x18059F8E0
 * Callers:
 *     sub_1801709D0 @ 0x1801709D0 (sub_1801709D0.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1801178B4 @ 0x1801178B4 (sub_1801178B4.c)
 *     sub_18059FA18 @ 0x18059FA18 (sub_18059FA18.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18059F8E0(__int64 a1, char a2)
{
  *(_QWORD *)a1 = &off_1806A1218;
  *(_QWORD *)(a1 + 16) = &off_1806A1220;
  *(_QWORD *)(a1 + 32) = &off_1806A1228;
  *(_QWORD *)(a1 + 40) = off_1806A11D0;
  sub_18059FA18(a1 + 80);
  *(_DWORD *)(a1 + 68) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 56));
  sub_1801178B4((_QWORD *)a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
