/*
 * XREFs of sub_1801F904C @ 0x1801F904C
 * Callers:
 *     sub_1801F86EC @ 0x1801F86EC (sub_1801F86EC.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_1801F904C(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rcx

  *(_QWORD *)a1 = off_18065EA08;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0LL;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 24);
  *(_BYTE *)(a1 + 36) = *(_BYTE *)(a2 + 28);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 48);
  v3 = (_QWORD *)(a1 + 64);
  *v3 = *(_QWORD *)(a2 + 56);
  sub_180007414(v3);
  return a1;
}
