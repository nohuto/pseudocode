/*
 * XREFs of sub_180127C14 @ 0x180127C14
 * Callers:
 *     sub_1801279D0 @ 0x1801279D0 (sub_1801279D0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 */

__int64 __fastcall sub_180127C14(__int64 a1, __int64 a2)
{
  sub_1800E9440(a1);
  *(_QWORD *)a1 = off_180611A20;
  *(_DWORD *)(a1 + 16) = *(_DWORD *)a2;
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 8);
  sub_180007414((_QWORD *)(a1 + 24));
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  sub_180007414((_QWORD *)(a1 + 32));
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 32);
  sub_180007414((_QWORD *)(a1 + 48));
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 40);
  return a1;
}
