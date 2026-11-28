/*
 * XREFs of sub_1803C3148 @ 0x1803C3148
 * Callers:
 *     sub_1803C3440 @ 0x1803C3440 (sub_1803C3440.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800D13FC @ 0x1800D13FC (sub_1800D13FC.c)
 */

__int64 __fastcall sub_1803C3148(__int64 a1)
{
  qword_180760220 = 0LL;
  *(_QWORD *)a1 = off_180606718;
  *(_QWORD *)(a1 + 16) = off_180603200;
  *(_QWORD *)(a1 + 24) = off_1806066E8;
  *(_QWORD *)(a1 + 32) = off_1806077A0;
  *(_QWORD *)(a1 + 40) = off_180607780;
  *(_QWORD *)(a1 + 48) = off_180605D40;
  *(_QWORD *)(a1 + 56) = off_1806051B0;
  *(_QWORD *)(a1 + 64) = off_180606A60;
  sub_1800CE624((__int64 *)(a1 + 224));
  sub_1800D13FC((volatile signed __int32 **)(a1 + 104));
  sub_1800CE624((__int64 *)(a1 + 96));
  sub_1800CA7D0((__int64 *)(a1 + 88));
  sub_1800CA7D0((__int64 *)(a1 + 80));
  *(_DWORD *)(a1 + 76) = -1073741823;
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
}
