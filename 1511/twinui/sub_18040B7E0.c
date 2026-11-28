/*
 * XREFs of sub_18040B7E0 @ 0x18040B7E0
 * Callers:
 *     sub_18040CF44 @ 0x18040CF44 (sub_18040CF44.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18040B7E0(__int64 a1)
{
  *(_QWORD *)a1 = off_180685008;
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
  *(_QWORD *)a1 = off_180683DF8;
  *(_QWORD *)(a1 + 64) = off_180683EA8;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  InitOnceExecuteOnce(&stru_1807615D8, sub_180413110, 0LL, 0LL);
  return a1;
}
