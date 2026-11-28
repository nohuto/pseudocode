/*
 * XREFs of sub_1802C9C98 @ 0x1802C9C98
 * Callers:
 *     sub_1802CA534 @ 0x1802CA534 (sub_1802CA534.c)
 *     sub_180399748 @ 0x180399748 (sub_180399748.c)
 *     sub_180399894 @ 0x180399894 (sub_180399894.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180548668 @ 0x180548668 (sub_180548668.c)
 */

__int64 __fastcall sub_1802C9C98(__int64 a1, int *a2, int *a3)
{
  DirectUI::Element *v3; // rcx
  unsigned int v6; // edi
  struct DirectUI::Element *TopLevel; // rax
  int v8; // ecx
  int v9; // eax
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(DirectUI::Element **)(a1 + 40);
  v11 = 0LL;
  v6 = 2;
  TopLevel = DirectUI::Element::GetTopLevel(v3);
  if ( (int)sub_180548668(TopLevel, &v11) < 0 )
    return v6;
  v8 = *a2;
  if ( *a2 < dword_180761A40 )
  {
    v6 = 0;
    if ( !a3 )
      return v6;
    v9 = 100 * (dword_180761A40 - v8);
    goto LABEL_8;
  }
  if ( DWORD2(v11) - v8 - (int)v11 < dword_180761A40 )
  {
    v6 = 1;
    if ( !a3 )
      return v6;
    v9 = 100 * (v11 + dword_180761A40 + v8 - DWORD2(v11));
LABEL_8:
    *a3 = v9 / dword_180761A40;
  }
  if ( a3 && *a3 > 100 )
    *a3 = 100;
  return v6;
}
