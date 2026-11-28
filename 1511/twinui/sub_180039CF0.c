/*
 * XREFs of sub_180039CF0 @ 0x180039CF0
 * Callers:
 *     sub_18001B690 @ 0x18001B690 (sub_18001B690.c)
 *     sub_1800399B0 @ 0x1800399B0 (sub_1800399B0.c)
 *     sub_180514854 @ 0x180514854 (sub_180514854.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     sub_18013CE34 @ 0x18013CE34 (sub_18013CE34.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

HFONT __fastcall sub_180039CF0(int a1)
{
  int v2; // ebx
  LOGFONTW lf; // [rsp+20h] [rbp-78h] BYREF

  if ( (dword_18075F54C & 1) != 0 )
  {
    v2 = dword_18075F550;
  }
  else
  {
    dword_18075F54C |= 1u;
    v2 = (unsigned int)sub_18013CE34() != 0 ? 22 : 16;
    dword_18075F550 = v2;
  }
  memset(&lf, 0, sizeof(lf));
  sub_18004C07C(lf.lfFaceName, 32LL, L"Segoe MDL2 Assets");
  lf.lfWeight = 350;
  lf.lfHeight = a1 * v2 / -100;
  return CreateFontIndirectW(&lf);
}
