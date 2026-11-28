/*
 * XREFs of sub_1800FA7CC @ 0x1800FA7CC
 * Callers:
 *     sub_1800437E4 @ 0x1800437E4 (sub_1800437E4.c)
 *     sub_1800FA4D4 @ 0x1800FA4D4 (sub_1800FA4D4.c)
 *     sub_1802D32B8 @ 0x1802D32B8 (sub_1802D32B8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800FA7CC(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = &off_1805F7310;
  *(_QWORD *)(a1 + 8) = &off_1805F72F0;
  *(_QWORD *)(a1 + 16) = &off_1805F72D0;
  *(_QWORD *)(a1 + 24) = &off_1805F72A8;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  result = a1;
  *(_DWORD *)(a1 + 96) = 0;
  return result;
}
