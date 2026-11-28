/*
 * XREFs of ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800534AC
 * Callers:
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180052DA0 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800A120C (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 * Callees:
 *     ?BlendParts@@YAXPEAU_UrlParts@@00@Z @ 0x180003D90 (-BlendParts@@YAXPEAU_UrlParts@@00@Z.c)
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x180007018 (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180032D28 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180034F3C (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180034F80 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     StrCmpW @ 0x180036EE0 (StrCmpW.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800536A0 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180053AA0 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x180053C50 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x180054030 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180054920 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?CanonParts@@YAXPEAU_UrlParts@@@Z @ 0x180054BE0 (-CanonParts@@YAXPEAU_UrlParts@@@Z.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

__int64 __fastcall SHUrlParse(const unsigned __int16 *a1, LPCWSTR lpString, unsigned __int16 **a3, signed int a4)
{
  signed int v8; // ebx
  int v9; // eax
  int v10; // eax
  const WCHAR *v12; // rdx
  signed int v13; // eax
  const WCHAR *v14; // rbx
  __int128 v15; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v16; // [rsp+40h] [rbp-C0h]
  __int128 v17; // [rsp+50h] [rbp-B0h]
  __int128 v18; // [rsp+60h] [rbp-A0h]
  __int128 v19; // [rsp+70h] [rbp-90h]
  _OWORD v20[5]; // [rsp+80h] [rbp-80h] BYREF
  char *v21[17]; // [rsp+D0h] [rbp-30h] BYREF
  PCWSTR psz1; // [rsp+158h] [rbp+58h]
  int v23; // [rsp+160h] [rbp+60h]
  unsigned __int16 *v24[18]; // [rsp+170h] [rbp+70h] BYREF
  int v25; // [rsp+200h] [rbp+100h]
  const WCHAR *v26[10]; // [rsp+210h] [rbp+110h] BYREF

  v24[17] = (unsigned __int16 *)v24;
  LOWORD(v24[0]) = 0;
  LOWORD(v21[0]) = 0;
  psz1 = (PCWSTR)v21;
  v25 = 65;
  v23 = 65;
  ShStrW::Reset((ShStrW *)a3);
  if ( *lpString == 35 && (!a1 || !*a1) )
  {
    ShStrW::Reset((ShStrW *)a3);
    v12 = lpString;
LABEL_30:
    v8 = ShStrW::_SetStr((char **)a3, v12);
    goto LABEL_18;
  }
  v8 = CopyUrlForParse(lpString, (struct ShStrW *)v21, a4);
  if ( v8 < 0 )
    goto LABEL_25;
  if ( !StrCmpW(psz1, L"://") )
  {
    ShStrW::Reset((ShStrW *)a3);
    v12 = L":///";
    goto LABEL_30;
  }
  v9 = BreakUrls((unsigned __int16 *)psz1, (struct _UrlParts *)v20, a1, v24, (struct _UrlParts *)v26, a4);
  v8 = v9;
  if ( v9 < 0 )
    goto LABEL_25;
  if ( v9 )
  {
    v15 = v20[0];
    v17 = v20[2];
    v16 = v20[1];
    v19 = v20[4];
    v18 = v20[3];
  }
  else
  {
    BlendParts((struct _UrlParts *)v20, v26, (struct _UrlParts *)&v15);
  }
  if ( (a4 & 0x8000000) == 0 )
    CanonParts((struct _UrlParts *)&v15);
  if ( (_DWORD)v16 == 9 && (a4 & 0x10000) != 0 )
  {
    ShStrW::Reset((ShStrW *)a3);
    v13 = ShStrW::_SetStr((char **)a3, L"file://");
    v8 = v13;
    if ( v13 < 0 )
      goto LABEL_25;
    v10 = BuildDosPath((struct _UrlParts *)&v15, (struct ShStrW *)a3, a4);
  }
  else
  {
    v10 = BuildUrl((struct _UrlParts *)&v15, a4, (struct ShStrW *)a3);
  }
  v8 = v10;
  if ( v10 < 0 )
    goto LABEL_25;
  if ( (a4 & 0x10000000) != 0 )
    v8 = SHUrlUnescapeW(a3[17], a4);
  if ( v8 < 0 )
    goto LABEL_25;
  if ( (a4 & 0x24000000) != 0 )
  {
    v14 = a3[17];
    ShStrW::Reset((ShStrW *)v21);
    v8 = ShStrW::_SetStr(v21, v14);
    if ( v8 < 0 )
      goto LABEL_25;
    v8 = SHUrlEscape(psz1, (struct ShStrW *)a3, a4);
  }
  if ( v8 < 0 )
  {
LABEL_25:
    ShStrW::Reset((ShStrW *)a3);
    goto LABEL_19;
  }
  if ( a4 < 0 && (_DWORD)v16 == 9 )
    WininetFixFileSlashes(a3[17]);
LABEL_18:
  if ( v8 < 0 )
    goto LABEL_25;
LABEL_19:
  ShStrW::Reset((ShStrW *)v21);
  ShStrW::Reset((ShStrW *)v24);
  return (unsigned int)v8;
}
