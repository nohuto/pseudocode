/*
 * XREFs of sub_1804E9498 @ 0x1804E9498
 * Callers:
 *     sub_1804E9744 @ 0x1804E9744 (sub_1804E9744.c)
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_1804E9498(__int64 a1, _QWORD *a2, _DWORD *a3, _QWORD *a4, _QWORD *a5)
{
  *(_QWORD *)a1 = *a2;
  sub_180007414((_QWORD *)a1);
  *(_DWORD *)(a1 + 8) = *a3;
  *(_QWORD *)(a1 + 16) = *a4;
  sub_180006B9C((_QWORD *)(a1 + 16));
  *(_QWORD *)(a1 + 24) = *a5;
  sub_180007414((_QWORD *)(a1 + 24));
  return a1;
}
