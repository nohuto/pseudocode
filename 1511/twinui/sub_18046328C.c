/*
 * XREFs of sub_18046328C @ 0x18046328C
 * Callers:
 *     sub_180463774 @ 0x180463774 (sub_180463774.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18046328C(__int64 a1)
{
  *(_QWORD *)a1 = off_180690D70;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = -1;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 1;
  *(_QWORD *)(a1 + 56) = 0LL;
  sub_1800968B0((_QWORD *)(a1 + 64));
  *(_QWORD *)a1 = off_180690CC0;
  *(_QWORD *)(a1 + 64) = off_180683EA8;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  InitOnceExecuteOnce(&stru_1807615D8, (PINIT_ONCE_FN)sub_180413110, 0LL, 0LL);
  return a1;
}
