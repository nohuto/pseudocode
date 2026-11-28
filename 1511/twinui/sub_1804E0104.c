/*
 * XREFs of sub_1804E0104 @ 0x1804E0104
 * Callers:
 *     sub_1804DEA38 @ 0x1804DEA38 (sub_1804DEA38.c)
 *     sub_1804DEC14 @ 0x1804DEC14 (sub_1804DEC14.c)
 *     sub_1804DF0A0 @ 0x1804DF0A0 (sub_1804DF0A0.c)
 * Callees:
 *     sub_18054848C @ 0x18054848C (sub_18054848C.c)
 */

int __fastcall sub_1804E0104(__int64 a1, DirectUI::Element *a2, _DWORD *a3)
{
  int v5; // eax
  __int64 v6; // rcx

  v5 = sub_18054848C(a2);
  *a3 = v5;
  return sub_1804DFC0C(v6, a2, v5 != 0);
}
