/*
 * XREFs of sub_1802FC370 @ 0x1802FC370
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_1802FC370(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rbx

  v3 = (_QWORD *)(a1 + 24);
  sub_180007414((_QWORD *)(a1 + 24));
  *a3 = *v3;
  return 0LL;
}
