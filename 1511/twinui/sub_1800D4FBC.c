/*
 * XREFs of sub_1800D4FBC @ 0x1800D4FBC
 * Callers:
 *     sub_180127694 @ 0x180127694 (sub_180127694.c)
 * Callees:
 *     sub_1801274CC @ 0x1801274CC (sub_1801274CC.c)
 */

__int64 __fastcall sub_1800D4FBC(__int64 a1)
{
  __int64 result; // rax

  sub_1801274CC();
  *(_QWORD *)a1 = off_180606B00;
  *(_QWORD *)(a1 + 16) = off_180603F38;
  *(_QWORD *)(a1 + 24) = off_180607840;
  *(_QWORD *)(a1 + 64) = off_180604008;
  *(_QWORD *)(a1 + 72) = off_180605D80;
  *(_QWORD *)(a1 + 80) = off_180603FA0;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  result = a1;
  *(_BYTE *)(a1 + 160) = 1;
  return result;
}
