/*
 * XREFs of sub_1804ABF30 @ 0x1804ABF30
 * Callers:
 *     sub_1804AC3DC @ 0x1804AC3DC (sub_1804AC3DC.c)
 * Callees:
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180155C70 @ 0x180155C70 (sub_180155C70.c)
 */

__int64 __fastcall sub_1804ABF30(__int64 a1)
{
  char v2; // al

  DirectUI::Element::Element((DirectUI::Element *)a1);
  *(_QWORD *)(a1 + 192) = off_18065CEA8;
  v2 = sub_180155C70();
  *(_DWORD *)(a1 + 200) = -2147024875;
  *(_DWORD *)(a1 + 204) = 65538;
  *(_DWORD *)(a1 + 208) = v2 == 0 ? 2 : 0;
  *(_DWORD *)(a1 + 200) = sub_180058198(&stru_18075D980, 0x10002u);
  *(_QWORD *)a1 = &off_180696928;
  *(_QWORD *)(a1 + 192) = off_1806968F8;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_WORD *)(a1 + 232) = 1;
  *(_QWORD *)(a1 + 240) = 0LL;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659E30);
  return a1;
}
