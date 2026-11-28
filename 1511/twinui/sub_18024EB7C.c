/*
 * XREFs of sub_18024EB7C @ 0x18024EB7C
 * Callers:
 *     sub_18024FCC4 @ 0x18024FCC4 (sub_18024FCC4.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_18024EB7C(__int64 a1, _QWORD *a2, __int64 *a3, _QWORD *a4)
{
  __int64 v7; // rax

  *(_QWORD *)a1 = *a2;
  sub_180007414((_QWORD *)a1);
  *(_QWORD *)(a1 + 16) = a3[1];
  *(_QWORD *)(a1 + 24) = a3[2];
  v7 = *a3;
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  *(_BYTE *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 8) = v7;
  *((_BYTE *)a3 + 24) = 1;
  *(_QWORD *)(a1 + 40) = *a4;
  sub_180007414((_QWORD *)(a1 + 40));
  return a1;
}
