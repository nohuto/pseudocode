/*
 * XREFs of sub_180283284 @ 0x180283284
 * Callers:
 *     sub_180282FB8 @ 0x180282FB8 (sub_180282FB8.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

HFONT __fastcall sub_180283284(int a1)
{
  LOGFONTW lf; // [rsp+20h] [rbp-78h] BYREF

  memset(&lf, 0, sizeof(lf));
  sub_18004C07C(lf.lfFaceName, 32LL, (__int64)L"Segoe MDL2 Assets");
  lf.lfWeight = 350;
  lf.lfHeight = -16 * a1 / 100;
  return CreateFontIndirectW(&lf);
}
