/*
 * XREFs of sub_1804FE610 @ 0x1804FE610
 * Callers:
 *     sub_1804FEA30 @ 0x1804FEA30 (sub_1804FEA30.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 */

__int64 __fastcall sub_1804FE610(__int64 a1)
{
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)a1 = off_18069BEC8;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 40) = -1;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 1;
  sub_1800968B0((_QWORD *)(a1 + 64));
  *(_QWORD *)a1 = off_18069BC48;
  *(_QWORD *)(a1 + 64) = off_180683EA8;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  InitOnceExecuteOnce(&stru_1807615D8, (PINIT_ONCE_FN)sub_1801FBB70, 0LL, 0LL);
  return a1;
}
