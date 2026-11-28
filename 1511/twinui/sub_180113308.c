/*
 * XREFs of sub_180113308 @ 0x180113308
 * Callers:
 *     sub_18013BED4 @ 0x18013BED4 (sub_18013BED4.c)
 * Callees:
 *     sub_180145968 @ 0x180145968 (sub_180145968.c)
 */

__int64 __fastcall sub_180113308(__int64 a1)
{
  __int64 result; // rax

  sub_180145968();
  *(_QWORD *)a1 = off_180606220;
  *(_QWORD *)(a1 + 8) = off_180606258;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = 7500;
  *(_DWORD *)(a1 + 76) = 5000;
  *(_QWORD *)(a1 + 80) = 0x3FC3333333333333LL;
  *(_QWORD *)(a1 + 88) = 0x3FC3333333333333LL;
  *(_QWORD *)(a1 + 112) = 500000LL;
  *(_QWORD *)(a1 + 120) = 500000LL;
  result = a1;
  *(_DWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 104) = 0LL;
  return result;
}
