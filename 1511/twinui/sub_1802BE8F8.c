/*
 * XREFs of sub_1802BE8F8 @ 0x1802BE8F8
 * Callers:
 *     sub_1802BE160 @ 0x1802BE160 (sub_1802BE160.c)
 *     sub_1802BF7F0 @ 0x1802BF7F0 (sub_1802BF7F0.c)
 * Callees:
 *     sub_1802C6BF0 @ 0x1802C6BF0 (sub_1802C6BF0.c)
 */

__int64 __fastcall sub_1802BE8F8(__int64 a1, __int64 a2, __int64 a3, float a4, int a5, int a6)
{
  __int64 v6; // rcx

  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(float *)(a1 + 28) = a4;
  *(_DWORD *)(a1 + 32) = a5;
  *(_DWORD *)(a1 + 36) = a6;
  *(_DWORD *)(a1 + 24) = 17;
  *(_QWORD *)(a1 + 40) = 0xFFFFFFFFLL;
  *(_DWORD *)(a1 + 60) = 10;
  sub_1802C6BF0();
  return v6;
}
