/*
 * XREFs of sub_1804B24B8 @ 0x1804B24B8
 * Callers:
 *     sub_1804B270C @ 0x1804B270C (sub_1804B270C.c)
 * Callees:
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 *     sub_180155C70 @ 0x180155C70 (sub_180155C70.c)
 */

__int64 __fastcall sub_1804B24B8(__int64 a1)
{
  char v2; // al

  DirectUI::Element::Element((DirectUI::Element *)a1);
  *(_QWORD *)(a1 + 192) = off_18065CEA8;
  v2 = sub_180155C70();
  *(_DWORD *)(a1 + 200) = -2147024875;
  *(_DWORD *)(a1 + 204) = 65538;
  *(_DWORD *)(a1 + 208) = v2 == 0 ? 2 : 0;
  *(_DWORD *)(a1 + 200) = sub_180058198(&stru_18075DA50, 0x10002u);
  *(_QWORD *)a1 = &off_180697418;
  *(_QWORD *)(a1 + 192) = off_1806973E8;
  *(_DWORD *)(a1 + 212) = 0;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_QWORD *)(a1 + 336) = 0LL;
  return a1;
}
