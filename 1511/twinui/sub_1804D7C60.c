/*
 * XREFs of sub_1804D7C60 @ 0x1804D7C60
 * Callers:
 *     sub_1805D40F0 @ 0x1805D40F0 (sub_1805D40F0.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1804B7CD8 @ 0x1804B7CD8 (sub_1804B7CD8.c)
 */

__int64 __fastcall sub_1804D7C60(__int64 a1, DirectUI::Element *a2, DirectUI::Element *a3)
{
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_1806597B0);
  sub_1804B7CD8(a3, a2, 0LL);
  *(_BYTE *)(a1 + 324) = 0;
  return sub_1804D815C(a1, a2);
}
