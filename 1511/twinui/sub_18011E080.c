/*
 * XREFs of sub_18011E080 @ 0x18011E080
 * Callers:
 *     sub_18000CEB0 @ 0x18000CEB0 (sub_18000CEB0.c)
 *     sub_18000CFD0 @ 0x18000CFD0 (sub_18000CFD0.c)
 *     sub_18000EA30 @ 0x18000EA30 (sub_18000EA30.c)
 *     sub_18000EA60 @ 0x18000EA60 (sub_18000EA60.c)
 *     sub_1801088F0 @ 0x1801088F0 (sub_1801088F0.c)
 *     sub_180108940 @ 0x180108940 (sub_180108940.c)
 *     sub_180298E00 @ 0x180298E00 (sub_180298E00.c)
 *     sub_180299200 @ 0x180299200 (sub_180299200.c)
 *     sub_1802A6A40 @ 0x1802A6A40 (sub_1802A6A40.c)
 *     sub_1802A6CC0 @ 0x1802A6CC0 (sub_1802A6CC0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18011E080(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_BYTE *)a1 )
    return 0LL;
  *(_BYTE *)a1 = 0;
  v1 = dwmapi_140(*(unsigned int *)(a1 + 4));
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  sub_1800E45D0(
    (int)retaddr,
    135,
    (int)"shell\\twinui\\experiencemanagers\\lib\\experiencemanageranimationhelper.cpp",
    v1);
  return v2;
}
