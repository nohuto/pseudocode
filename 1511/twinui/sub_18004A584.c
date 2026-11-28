/*
 * XREFs of sub_18004A584 @ 0x18004A584
 * Callers:
 *     sub_1800417BC @ 0x1800417BC (sub_1800417BC.c)
 *     sub_180042FFC @ 0x180042FFC (sub_180042FFC.c)
 *     sub_1800B4450 @ 0x1800B4450 (sub_1800B4450.c)
 *     sub_1801EC314 @ 0x1801EC314 (sub_1801EC314.c)
 *     sub_180205D08 @ 0x180205D08 (sub_180205D08.c)
 *     sub_18038434C @ 0x18038434C (sub_18038434C.c)
 *     sub_18038EF8C @ 0x18038EF8C (sub_18038EF8C.c)
 *     sub_180392574 @ 0x180392574 (sub_180392574.c)
 *     sub_1803941C0 @ 0x1803941C0 (sub_1803941C0.c)
 *     sub_18039461C @ 0x18039461C (sub_18039461C.c)
 *     sub_180394A70 @ 0x180394A70 (sub_180394A70.c)
 *     sub_18045CA4C @ 0x18045CA4C (sub_18045CA4C.c)
 *     sub_180484E30 @ 0x180484E30 (sub_180484E30.c)
 *     sub_180485400 @ 0x180485400 (sub_180485400.c)
 *     sub_18049EFFC @ 0x18049EFFC (sub_18049EFFC.c)
 *     sub_1804B4D74 @ 0x1804B4D74 (sub_1804B4D74.c)
 *     sub_1804B4F14 @ 0x1804B4F14 (sub_1804B4F14.c)
 *     sub_1804B5204 @ 0x1804B5204 (sub_1804B5204.c)
 *     sub_1804B546C @ 0x1804B546C (sub_1804B546C.c)
 *     sub_1804B5690 @ 0x1804B5690 (sub_1804B5690.c)
 *     sub_1804B5F58 @ 0x1804B5F58 (sub_1804B5F58.c)
 *     sub_1804BCC40 @ 0x1804BCC40 (sub_1804BCC40.c)
 *     sub_1804BEF2C @ 0x1804BEF2C (sub_1804BEF2C.c)
 *     sub_180518B70 @ 0x180518B70 (sub_180518B70.c)
 *     sub_180541840 @ 0x180541840 (sub_180541840.c)
 *     sub_180547550 @ 0x180547550 (sub_180547550.c)
 *     sub_1805493A8 @ 0x1805493A8 (sub_1805493A8.c)
 *     sub_1805498D4 @ 0x1805498D4 (sub_1805498D4.c)
 *     sub_18054A978 @ 0x18054A978 (sub_18054A978.c)
 *     sub_18054AFA0 @ 0x18054AFA0 (sub_18054AFA0.c)
 *     sub_18055DC2C @ 0x18055DC2C (sub_18055DC2C.c)
 *     sub_180567BE4 @ 0x180567BE4 (sub_180567BE4.c)
 *     sub_18057A520 @ 0x18057A520 (sub_18057A520.c)
 *     sub_18057AF60 @ 0x18057AF60 (sub_18057AF60.c)
 *     sub_18057F398 @ 0x18057F398 (sub_18057F398.c)
 *     sub_18057F524 @ 0x18057F524 (sub_18057F524.c)
 *     sub_18057F8A4 @ 0x18057F8A4 (sub_18057F8A4.c)
 *     sub_180587974 @ 0x180587974 (sub_180587974.c)
 *     sub_18058AB94 @ 0x18058AB94 (sub_18058AB94.c)
 *     sub_18058B224 @ 0x18058B224 (sub_18058B224.c)
 *     sub_18058BCBC @ 0x18058BCBC (sub_18058BCBC.c)
 *     sub_1805926F0 @ 0x1805926F0 (sub_1805926F0.c)
 *     sub_1805CB464 @ 0x1805CB464 (sub_1805CB464.c)
 * Callees:
 *     sub_1800B8D40 @ 0x1800B8D40 (sub_1800B8D40.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18004A584(__int64 a1, char a2, SIZE_T a3, void **a4)
{
  LPVOID v6; // rax
  size_t v7; // rax

  v6 = CoTaskMemAlloc(a3);
  *a4 = v6;
  if ( !v6 )
    return 2147942414LL;
  if ( (a2 & 1) != 0 )
  {
    v7 = sub_1800B8D40(v6);
    memset(*a4, 0, v7);
  }
  return 0LL;
}
