/*
 * XREFs of sub_180127D34 @ 0x180127D34
 * Callers:
 *     sub_1801279D0 @ 0x1801279D0 (sub_1801279D0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_180127D34(__int64 a1, _DWORD *a2, _QWORD *a3, _QWORD *a4, _QWORD *a5, _QWORD *a6, _QWORD *a7)
{
  _QWORD *v9; // rcx
  __int64 result; // rax

  *(_DWORD *)a1 = *a2;
  v9 = (_QWORD *)(a1 + 8);
  *v9 = *a3;
  sub_180007414(v9);
  *(_QWORD *)(a1 + 16) = *a4;
  sub_180007414((_QWORD *)(a1 + 16));
  *(_QWORD *)(a1 + 24) = *a5;
  *(_QWORD *)(a1 + 32) = *a6;
  sub_180007414((_QWORD *)(a1 + 32));
  result = a1;
  *(_QWORD *)(a1 + 40) = *a7;
  return result;
}
