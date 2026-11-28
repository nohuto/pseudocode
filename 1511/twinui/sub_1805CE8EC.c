/*
 * XREFs of sub_1805CE8EC @ 0x1805CE8EC
 * Callers:
 *     sub_1805D05F4 @ 0x1805D05F4 (sub_1805D05F4.c)
 *     sub_1805D0744 @ 0x1805D0744 (sub_1805D0744.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1805CE8EC(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 16) = a2;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_BYTE *)(a1 + 608) = 0;
  *(_QWORD *)(a1 + 584) = 0LL;
  *(_QWORD *)(a1 + 592) = 0LL;
  *(_QWORD *)(a1 + 600) = 0LL;
  memset((void *)(a1 + 48), 0, 0x214uLL);
  result = a1;
  *(_DWORD *)(a1 + 52) = a3;
  *(_DWORD *)(a1 + 48) = 1;
  return result;
}
