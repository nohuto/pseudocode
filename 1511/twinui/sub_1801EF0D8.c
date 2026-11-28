/*
 * XREFs of sub_1801EF0D8 @ 0x1801EF0D8
 * Callers:
 *     sub_1801EF8E0 @ 0x1801EF8E0 (sub_1801EF8E0.c)
 * Callees:
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 *     sub_180155C70 @ 0x180155C70 (sub_180155C70.c)
 */

__int64 __fastcall sub_1801EF0D8(__int64 a1, __int64 a2)
{
  char v4; // al
  __int64 result; // rax

  v4 = sub_180155C70();
  *(_DWORD *)(a1 + 8) = -2147024875;
  *(_DWORD *)(a1 + 12) = 2;
  *(_DWORD *)(a1 + 16) = v4 == 0 ? 2 : 0;
  *(_DWORD *)(a1 + 8) = sub_180058198(&stru_18075D490, 2u);
  *(_QWORD *)(a1 + 24) = a2;
  *(_QWORD *)a1 = off_18065CE40;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 64) = off_18061EB98;
  result = a1;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  return result;
}
