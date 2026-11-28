/*
 * XREFs of sub_18024EBF4 @ 0x18024EBF4
 * Callers:
 *     sub_18024EA60 @ 0x18024EA60 (sub_18024EA60.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 */

__int64 __fastcall sub_18024EBF4(__int64 a1, __int64 a2)
{
  __int64 v4; // rax

  sub_1800E9440(a1);
  *(_QWORD *)a1 = off_180664790;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  sub_180007414((_QWORD *)(a1 + 16));
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 24);
  v4 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_BYTE *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 24) = v4;
  *(_BYTE *)(a2 + 32) = 1;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 40);
  sub_180007414((_QWORD *)(a1 + 56));
  return a1;
}
