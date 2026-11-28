/*
 * XREFs of sub_1800F71A0 @ 0x1800F71A0
 * Callers:
 *     sub_18013DE5C @ 0x18013DE5C (sub_18013DE5C.c)
 * Callees:
 *     sub_180144628 @ 0x180144628 (sub_180144628.c)
 */

__int64 __fastcall sub_1800F71A0(__int64 a1)
{
  sub_180144628();
  *(_QWORD *)a1 = off_180607230;
  *(_QWORD *)(a1 + 16) = off_1806048F8;
  *(_QWORD *)(a1 + 24) = off_180608140;
  *(_QWORD *)(a1 + 64) = off_1806064F8;
  *(_QWORD *)(a1 + 72) = off_180607208;
  *(_QWORD *)(a1 + 80) = off_180608160;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_DWORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_DWORD *)(a1 + 176) = 0;
  return a1;
}
