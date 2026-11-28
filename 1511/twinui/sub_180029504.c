/*
 * XREFs of sub_180029504 @ 0x180029504
 * Callers:
 *     sub_1800477BC @ 0x1800477BC (sub_1800477BC.c)
 * Callees:
 *     sub_1800295B0 @ 0x1800295B0 (sub_1800295B0.c)
 */

__int64 __fastcall sub_180029504(__int64 a1)
{
  __int64 result; // rax

  sub_1800295B0();
  *(_QWORD *)a1 = off_1805F7D58;
  *(_QWORD *)(a1 + 8) = off_1805F7C38;
  *(_QWORD *)(a1 + 120) = off_1805F7D38;
  *(_QWORD *)(a1 + 128) = off_1805F7D18;
  *(_QWORD *)(a1 + 136) = off_1805F7CF8;
  *(_QWORD *)(a1 + 144) = off_1805F7CB0;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 208) = a1 + 144;
  result = a1;
  *(_DWORD *)(a1 + 64) = 4;
  return result;
}
