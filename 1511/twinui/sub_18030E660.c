/*
 * XREFs of sub_18030E660 @ 0x18030E660
 * Callers:
 *     <none>
 * Callees:
 *     sub_18031DEA4 @ 0x18031DEA4 (sub_18031DEA4.c)
 */

__int64 __fastcall sub_18030E660(__int64 a1)
{
  SendMessageW(*(HWND *)(a1 + 1000), 0x127u, 0x10001uLL, 0LL);
  sub_18031DEA4(a1 - 8, 0LL);
  *(_BYTE *)(a1 + 1103) = 0;
  return sub_18033CC14(a1 + 1016, 0LL);
}
