/*
 * XREFs of sub_180534E14 @ 0x180534E14
 * Callers:
 *     sub_18053652C @ 0x18053652C (sub_18053652C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_180534E14(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  *(_QWORD *)a1 = *a2;
  sub_180007414((_QWORD *)a1);
  *(_DWORD *)(a1 + 8) = *a3;
  return a1;
}
