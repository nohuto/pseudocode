/*
 * XREFs of ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z @ 0x1803697A4
 * Callers:
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z @ 0x18036A074 (-_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z.c)
 * Callees:
 *     ?SHGetCurrentDirectory@@YAJPEAGK@Z @ 0x18008C0F8 (-SHGetCurrentDirectory@@YAJPEAGK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18014BF0C (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x18014BF5C (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18014BFE4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?InitURLSearchHooks@@YAXXZ @ 0x180369A84 (-InitURLSearchHooks@@YAXXZ.c)
 *     ?TryURLSearchHooks@@YAJPEBGPEAGIPEAUISearchContext@@@Z @ 0x180369CFC (-TryURLSearchHooks@@YAJPEBGPEAGIPEAUISearchContext@@@Z.c)
 */

__int64 __fastcall IURLQualifyWithContext(unsigned __int16 *a1, char a2, __int64 a3, char *a4)
{
  unsigned __int16 *v6; // rdi
  HRESULT v7; // ebx
  HRESULT v8; // eax
  signed int v9; // eax
  HRESULT v10; // eax
  struct ISearchContext *v11; // r9
  DWORD v12; // esi
  HRESULT v13; // eax
  unsigned __int16 *v14; // rbx
  int v15; // eax
  size_t cchPathOut; // [rsp+20h] [rbp-E0h] BYREF
  DWORD cchMax; // [rsp+28h] [rbp-D8h] BYREF
  DWORD pcchCanonicalized[4]; // [rsp+30h] [rbp-D0h] BYREF
  char *v20[17]; // [rsp+40h] [rbp-C0h] BYREF
  PWSTR pszPathOut; // [rsp+C8h] [rbp-38h]
  DWORD v22; // [rsp+D0h] [rbp-30h]
  WCHAR pszPathIn[264]; // [rsp+E0h] [rbp-20h] BYREF

  v22 = 65;
  pszPathOut = (PWSTR)v20;
  cchMax = 2084;
  LOWORD(v20[0]) = 0;
  v6 = a1;
  v7 = 1;
  if ( !PathIsURLW(a1) )
  {
    if ( (a2 & 4) == 0 && (v6[1] == 58 || v6[1] == 124 || *v6 == 92) )
    {
      v7 = ShStrW::SetSize((ShStrW *)v20, 0x104u);
      if ( v7 < 0 )
        goto LABEL_41;
      LODWORD(cchPathOut) = v22;
      v9 = (int)SHGetCurrentDirectory(pszPathIn) < 0
         ? ShStrW::SetStr(v20, v6, 0xFFFFFFFF)
         : PathCchCombine(pszPathOut, (unsigned int)cchPathOut, pszPathIn, v6);
      v7 = v9;
      if ( v9 < 0 )
        goto LABEL_41;
      v7 = UrlCreateFromPathW(pszPathOut, pszPathOut, (DWORD *)&cchPathOut, 0);
      if ( v7 != -2147467261 )
        goto LABEL_39;
      v7 = ShStrW::SetSize((ShStrW *)v20, cchPathOut);
      if ( v7 < 0 )
        goto LABEL_41;
      LODWORD(cchPathOut) = v22;
      v10 = UrlCreateFromPathW(pszPathOut, pszPathOut, (DWORD *)&cchPathOut, 0);
      goto LABEL_38;
    }
    v7 = ShStrW::SetSize((ShStrW *)v20, 0x824u);
    if ( v7 < 0 )
      goto LABEL_41;
    v12 = v22;
    LODWORD(cchPathOut) = v22;
    if ( (a2 & 1) != 0 )
    {
      v13 = UrlApplySchemeW(v6, pszPathOut, (DWORD *)&cchPathOut, 2u);
      v12 = v22;
      v7 = v13;
    }
    if ( v7 != 1 )
    {
LABEL_36:
      if ( (a2 & 8) == 0 )
        goto LABEL_39;
      pcchCanonicalized[0] = v12;
      v10 = UrlCanonicalizeW(pszPathOut, pszPathOut, pcchCanonicalized, 0);
LABEL_38:
      v7 = v10;
LABEL_39:
      if ( v7 >= 0 )
        StringCchCopyW(a4, cchMax, (char *)pszPathOut);
      goto LABEL_41;
    }
    if ( (a2 & 0x10) != 0 )
    {
      v7 = UrlFixupW(v6, pszPathOut, v12);
      if ( v7 != 1 )
      {
LABEL_35:
        v12 = v22;
        goto LABEL_36;
      }
      v12 = v22;
    }
    if ( (a2 & 2) == 0 )
      goto LABEL_42;
    v14 = pszPathOut;
    if ( !g_hdpaHooks )
      InitURLSearchHooks();
    v15 = TryURLSearchHooks(v6, v14, v12, v11);
    v7 = v15;
    if ( v15 < 0 || v15 == 1 )
    {
      LODWORD(cchPathOut) = v22;
      v7 = UrlApplySchemeW(v6, pszPathOut, (DWORD *)&cchPathOut, 1u);
      if ( v7 == 1 )
      {
LABEL_42:
        v7 = -2147217407;
        goto LABEL_41;
      }
    }
    goto LABEL_35;
  }
  if ( (a2 & 0x10) != 0 )
  {
    v7 = UrlFixupW(v6, (PWSTR)a4, cchMax);
    if ( !v7 )
      v6 = (unsigned __int16 *)a4;
  }
  if ( (a2 & 8) != 0 )
  {
    v8 = UrlCanonicalizeW(v6, (PWSTR)a4, &cchMax, 0);
  }
  else
  {
    if ( a4 == (char *)v6 )
      goto LABEL_41;
    v8 = StringCchCopyW(a4, cchMax, (char *)v6);
  }
  v7 = v8;
LABEL_41:
  ShStrW::Reset((ShStrW *)v20);
  return (unsigned int)v7;
}
