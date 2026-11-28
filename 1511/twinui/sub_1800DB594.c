/*
 * XREFs of sub_1800DB594 @ 0x1800DB594
 * Callers:
 *     sub_18013B7CC @ 0x18013B7CC (sub_18013B7CC.c)
 * Callees:
 *     sub_18012B3DC @ 0x18012B3DC (sub_18012B3DC.c)
 *     sub_180145454 @ 0x180145454 (sub_180145454.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_1800DB594(__int64 a1)
{
  sub_180145454(a1);
  *(_QWORD *)a1 = off_180606A88;
  *(_QWORD *)(a1 + 16) = off_180603E68;
  *(_QWORD *)(a1 + 24) = off_1806077C0;
  *(_QWORD *)(a1 + 64) = off_180605478;
  *(_QWORD *)(a1 + 72) = off_180606AB0;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 104) = sub_18012B3DC();
  *(_DWORD *)(a1 + 120) = 0;
  return a1;
}
