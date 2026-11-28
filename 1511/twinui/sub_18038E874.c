/*
 * XREFs of sub_18038E874 @ 0x18038E874
 * Callers:
 *     sub_18038F894 @ 0x18038F894 (sub_18038F894.c)
 * Callees:
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 *     sub_180155C70 @ 0x180155C70 (sub_180155C70.c)
 */

__int64 __fastcall sub_18038E874(__int64 a1, __int64 a2, _OWORD *a3, _DWORD *a4, _DWORD *a5)
{
  char v9; // al
  __int64 result; // rax

  *(_QWORD *)a1 = off_18065CEA8;
  v9 = sub_180155C70();
  *(_DWORD *)(a1 + 8) = -2147024875;
  *(_DWORD *)(a1 + 12) = 65538;
  *(_DWORD *)(a1 + 16) = v9 == 0 ? 2 : 0;
  *(_DWORD *)(a1 + 8) = sub_180058198(&stru_18075D710, 0x10002u);
  *(_QWORD *)a1 = off_18067CC20;
  *(_DWORD *)(a1 + 20) = *a4;
  *(_DWORD *)(a1 + 24) = *a5;
  *(_QWORD *)(a1 + 32) = a2;
  *(_OWORD *)(a1 + 40) = *a3;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_BYTE *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 612) = 0;
  *(_QWORD *)(a1 + 616) = off_18061EB98;
  result = a1;
  *(_QWORD *)(a1 + 624) = 0LL;
  *(_QWORD *)(a1 + 632) = 0LL;
  *(_DWORD *)(a1 + 640) = 0;
  *(_DWORD *)(a1 + 648) = -2147023673;
  *(_QWORD *)(a1 + 656) = 0LL;
  *(_BYTE *)(a1 + 664) = 0;
  *(_WORD *)(a1 + 90) = 0;
  return result;
}
