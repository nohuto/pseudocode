/*
 * XREFs of sub_1805CBCB8 @ 0x1805CBCB8
 * Callers:
 *     sub_1805CC498 @ 0x1805CC498 (sub_1805CC498.c)
 * Callees:
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180155C70 @ 0x180155C70 (sub_180155C70.c)
 */

__int64 __fastcall sub_1805CBCB8(__int64 a1)
{
  char v2; // al

  DirectUI::Element::Element((DirectUI::Element *)a1);
  v2 = sub_180155C70();
  *(_DWORD *)(a1 + 192) = -2147024875;
  *(_DWORD *)(a1 + 196) = 65538;
  *(_DWORD *)(a1 + 200) = v2 == 0 ? 2 : 0;
  *(_DWORD *)(a1 + 192) = sub_180058198(&stru_18075DFC0, 0x10002u);
  *(_QWORD *)a1 = &off_1806A5368;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065AE60);
  return a1;
}
