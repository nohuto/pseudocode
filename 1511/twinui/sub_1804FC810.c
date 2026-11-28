/*
 * XREFs of sub_1804FC810 @ 0x1804FC810
 * Callers:
 *     sub_18016E7F0 @ 0x18016E7F0 (sub_18016E7F0.c)
 * Callees:
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1801178B4 @ 0x1801178B4 (sub_1801178B4.c)
 *     sub_180291CE4 @ 0x180291CE4 (sub_180291CE4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804FC810(__int64 a1, char a2)
{
  *(_QWORD *)a1 = off_18069BA78;
  *(_QWORD *)(a1 + 8) = off_18069BA18;
  *(_QWORD *)(a1 + 16) = off_18069BA38;
  *(_QWORD *)(a1 + 40) = off_18069BA70;
  sub_1800D44E8((volatile signed __int32 **)(a1 + 64));
  sub_1801178B4((_QWORD *)(a1 + 40));
  sub_180291CE4(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
