/*
 * XREFs of sub_180399C44 @ 0x180399C44
 * Callers:
 *     sub_1803992A0 @ 0x1803992A0 (sub_1803992A0.c)
 *     sub_180399894 @ 0x180399894 (sub_180399894.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180548668 @ 0x180548668 (sub_180548668.c)
 */

char __fastcall sub_180399C44(__int64 a1, __int64 a2, int a3)
{
  DirectUI::Element *v3; // rcx
  char v6; // bl
  struct DirectUI::Element *TopLevel; // rax
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(DirectUI::Element **)(a1 + 40);
  v9 = 0LL;
  v6 = 0;
  TopLevel = DirectUI::Element::GetTopLevel(v3);
  if ( (int)sub_180548668(TopLevel, &v9) >= 0
    && (*(_DWORD *)(a2 + 4) < a3 + dword_180761A74
     || HIDWORD(v9) - *(_DWORD *)(a2 + 4) - DWORD1(v9) < a3 + dword_180761A74) )
  {
    return 1;
  }
  return v6;
}
