/*
 * XREFs of sub_1805420FC @ 0x1805420FC
 * Callers:
 *     sub_180544458 @ 0x180544458 (sub_180544458.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_1805420FC(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4, _DWORD *a5)
{
  _QWORD *v6; // rcx
  __int64 result; // rax

  *(_QWORD *)a1 = a2;
  v6 = (_QWORD *)(a1 + 8);
  *v6 = *a3;
  sub_180007414(v6);
  *(_QWORD *)(a1 + 16) = *a4;
  result = a1;
  *(_DWORD *)(a1 + 24) = *a5;
  return result;
}
