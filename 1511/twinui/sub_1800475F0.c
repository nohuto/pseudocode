/*
 * XREFs of sub_1800475F0 @ 0x1800475F0
 * Callers:
 *     sub_180011110 @ 0x180011110 (sub_180011110.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_1800475F0(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  _QWORD *v3; // rbx

  v3 = (_QWORD *)(a1 + 16);
  *a3 = *(unsigned __int8 *)(a1 + 24);
  sub_180007414((_QWORD *)(a1 + 16));
  *a2 = *v3;
  return 0LL;
}
