/*
 * XREFs of sub_180044EF0 @ 0x180044EF0
 * Callers:
 *     sub_18000E42C @ 0x18000E42C (sub_18000E42C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_180044EF0(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = (_QWORD *)(a1 + 40);
  sub_180007414((_QWORD *)(a1 + 40));
  *a2 = *v2;
  return 0LL;
}
