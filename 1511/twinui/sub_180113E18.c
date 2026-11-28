/*
 * XREFs of sub_180113E18 @ 0x180113E18
 * Callers:
 *     sub_1801136D0 @ 0x1801136D0 (sub_1801136D0.c)
 *     sub_180206B88 @ 0x180206B88 (sub_180206B88.c)
 *     sub_18020ED58 @ 0x18020ED58 (sub_18020ED58.c)
 *     sub_180210D30 @ 0x180210D30 (sub_180210D30.c)
 *     sub_180211648 @ 0x180211648 (sub_180211648.c)
 *     sub_1802117A8 @ 0x1802117A8 (sub_1802117A8.c)
 *     sub_180215510 @ 0x180215510 (sub_180215510.c)
 *     sub_1802B59E4 @ 0x1802B59E4 (sub_1802B59E4.c)
 *     sub_1803006C0 @ 0x1803006C0 (sub_1803006C0.c)
 *     sub_180436A00 @ 0x180436A00 (sub_180436A00.c)
 *     sub_180438830 @ 0x180438830 (sub_180438830.c)
 *     sub_1804408E0 @ 0x1804408E0 (sub_1804408E0.c)
 *     sub_180440D40 @ 0x180440D40 (sub_180440D40.c)
 *     sub_18044B478 @ 0x18044B478 (sub_18044B478.c)
 *     sub_18044B594 @ 0x18044B594 (sub_18044B594.c)
 *     sub_18044B6B0 @ 0x18044B6B0 (sub_18044B6B0.c)
 *     sub_18044B984 @ 0x18044B984 (sub_18044B984.c)
 *     sub_18044CAF0 @ 0x18044CAF0 (sub_18044CAF0.c)
 *     sub_1804BCBE8 @ 0x1804BCBE8 (sub_1804BCBE8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180113E18(HSTRING *a1, PCWSTR *a2)
{
  BOOL hasEmbedNull; // [rsp+30h] [rbp+8h] BYREF

  WindowsStringHasEmbeddedNull(*a1, &hasEmbedNull);
  if ( hasEmbedNull )
  {
    *a2 = 0LL;
    return 2147942487LL;
  }
  else
  {
    *a2 = WindowsGetStringRawBuffer(*a1, 0LL);
    return 0LL;
  }
}
