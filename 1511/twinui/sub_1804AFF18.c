/*
 * XREFs of sub_1804AFF18 @ 0x1804AFF18
 * Callers:
 *     sub_1804B0334 @ 0x1804B0334 (sub_1804B0334.c)
 * Callees:
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 *     sub_180155C70 @ 0x180155C70 (sub_180155C70.c)
 */

__int64 __fastcall sub_1804AFF18(__int64 a1)
{
  char v2; // al
  __int64 result; // rax

  DirectUI::Element::Element((DirectUI::Element *)a1);
  *(_QWORD *)(a1 + 192) = off_18065CEA8;
  v2 = sub_180155C70();
  *(_DWORD *)(a1 + 200) = -2147024875;
  *(_DWORD *)(a1 + 204) = 65538;
  *(_DWORD *)(a1 + 208) = v2 == 0 ? 2 : 0;
  *(_DWORD *)(a1 + 200) = sub_180058198(&stru_18075D9E0, 0x10002u);
  *(_QWORD *)a1 = &off_1806970D0;
  *(_QWORD *)(a1 + 192) = off_180697238;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  result = a1;
  *(_WORD *)(a1 + 232) = 1;
  return result;
}
