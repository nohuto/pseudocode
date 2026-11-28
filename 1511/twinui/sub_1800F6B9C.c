/*
 * XREFs of sub_1800F6B9C @ 0x1800F6B9C
 * Callers:
 *     sub_1801245EC @ 0x1801245EC (sub_1801245EC.c)
 * Callees:
 *     sub_18012441C @ 0x18012441C (sub_18012441C.c)
 */

__int64 __fastcall sub_1800F6B9C(__int64 a1)
{
  sub_18012441C();
  *(_QWORD *)a1 = off_180607028;
  *(_QWORD *)(a1 + 16) = off_1806045B8;
  *(_QWORD *)(a1 + 24) = off_180607E40;
  *(_QWORD *)(a1 + 64) = off_1806052F0;
  *(_QWORD *)(a1 + 72) = off_180607E60;
  *(_DWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_DWORD *)(a1 + 104) = 0;
  *(_BYTE *)(a1 + 108) = 0;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_DWORD *)(a1 + 152) = 0;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  return a1;
}
