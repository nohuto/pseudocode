/*
 * XREFs of sub_180293BF8 @ 0x180293BF8
 * Callers:
 *     sub_180293958 @ 0x180293958 (sub_180293958.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     sub_180294910 @ 0x180294910 (sub_180294910.c)
 */

__int64 __fastcall sub_180293BF8(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  sub_1800E9440(a1);
  *(_QWORD *)a1 = off_18061D5F8;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  sub_180294910(a1 + 16);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 8);
  sub_180007414((_QWORD *)(a1 + 24));
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  result = a1;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_BYTE *)(a1 + 40) = 0;
  *(_BYTE *)(a2 + 24) = 1;
  return result;
}
