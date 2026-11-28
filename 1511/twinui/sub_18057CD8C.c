/*
 * XREFs of sub_18057CD8C @ 0x18057CD8C
 * Callers:
 *     sub_180476878 @ 0x180476878 (sub_180476878.c)
 *     sub_18048B1B0 @ 0x18048B1B0 (sub_18048B1B0.c)
 *     sub_18057CFE8 @ 0x18057CFE8 (sub_18057CFE8.c)
 * Callees:
 *     sub_18057CD58 @ 0x18057CD58 (sub_18057CD58.c)
 *     sub_18057D174 @ 0x18057D174 (sub_18057D174.c)
 */

__int64 __fastcall sub_18057CD8C(DirectUI::Element *a1, int a2, __int64 a3, __int64 a4)
{
  int v6; // esi
  int v7; // r8d
  _DWORD v9[2]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v10; // [rsp+38h] [rbp-10h]

  v6 = (int)a1;
  v9[0] = 0;
  v9[1] = 0;
  v10 = sub_18057CD58(a1);
  return sub_18057D174(v6, a2, v7, (unsigned int)v9, a4);
}
