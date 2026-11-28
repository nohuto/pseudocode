/*
 * XREFs of sub_1800F7FD8 @ 0x1800F7FD8
 * Callers:
 *     sub_18012112C @ 0x18012112C (sub_18012112C.c)
 * Callees:
 *     sub_180120EBC @ 0x180120EBC (sub_180120EBC.c)
 */

__int64 __fastcall sub_1800F7FD8(__int64 a1)
{
  __int64 result; // rax

  sub_180120EBC();
  *(_QWORD *)a1 = off_180607410;
  *(_QWORD *)(a1 + 16) = off_180604B00;
  *(_QWORD *)(a1 + 24) = off_180608400;
  *(_QWORD *)(a1 + 64) = off_180605A60;
  *(_QWORD *)(a1 + 72) = off_180605F40;
  *(_QWORD *)(a1 + 80) = off_180607438;
  *(_QWORD *)(a1 + 88) = off_1806083E0;
  *(_QWORD *)(a1 + 96) = off_180608420;
  result = a1;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_DWORD *)(a1 + 144) = 1;
  *(_WORD *)(a1 + 148) = 0;
  *(_DWORD *)(a1 + 152) = 0;
  *(_QWORD *)(a1 + 156) = 31LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_DWORD *)(a1 + 176) = 0;
  *(_QWORD *)(a1 + 180) = 31LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  return result;
}
