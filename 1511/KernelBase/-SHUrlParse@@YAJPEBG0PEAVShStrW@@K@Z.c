/*
 * XREFs of ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18000F88C
 * Callers:
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180023640 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800A2080 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 * Callees:
 *     ?BlendParts@@YAXPEAU_UrlParts@@00@Z @ 0x180002D30 (-BlendParts@@YAXPEAU_UrlParts@@00@Z.c)
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x18000552C (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?CanonParts@@YAXPEAU_UrlParts@@@Z @ 0x18000F600 (-CanonParts@@YAXPEAU_UrlParts@@@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x18000F750 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     StrCmpW @ 0x1800137D0 (StrCmpW.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180024E70 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800256F4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180025740 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x180027178 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x180027520 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180028870 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18006068C (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

__int64 __fastcall SHUrlParse(const unsigned __int16 *a1, const unsigned __int16 *a2, unsigned __int16 **a3, int a4)
{
  int v8; // ebx
  int v9; // eax
  int v10; // r14d
  int v11; // eax
  unsigned int v13; // r8d
  const WCHAR *v14; // rdx
  unsigned int v15; // r8d
  int v16; // eax
  const WCHAR *v17; // rbx
  unsigned int v18; // r8d
  __int128 v19; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v20; // [rsp+40h] [rbp-C0h]
  __int128 v21; // [rsp+50h] [rbp-B0h]
  __int128 v22; // [rsp+60h] [rbp-A0h]
  __int128 v23; // [rsp+70h] [rbp-90h]
  _OWORD v24[5]; // [rsp+80h] [rbp-80h] BYREF
  const WCHAR *v25[10]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 *v26[17]; // [rsp+120h] [rbp+20h] BYREF
  PCWSTR psz1; // [rsp+1A8h] [rbp+A8h]
  int v28; // [rsp+1B0h] [rbp+B0h]
  _WORD v29[68]; // [rsp+1C0h] [rbp+C0h] BYREF
  _WORD *v30; // [rsp+248h] [rbp+148h]
  int v31; // [rsp+250h] [rbp+150h]

  v30 = v29;
  v29[0] = 0;
  LOWORD(v26[0]) = 0;
  psz1 = (PCWSTR)v26;
  v31 = 65;
  v28 = 65;
  ShStrW::Reset((ShStrW *)a3);
  if ( *a2 == 35 && (!a1 || !*a1) )
  {
    ShStrW::Reset((ShStrW *)a3);
    v14 = a2;
LABEL_30:
    v8 = ShStrW::_SetStr((ShStrW *)a3, v14, v13);
    goto LABEL_18;
  }
  v8 = CopyUrlForParse(a2, v26, a4);
  if ( v8 < 0 )
    goto LABEL_25;
  if ( !StrCmpW(psz1, L"://") )
  {
    ShStrW::Reset((ShStrW *)a3);
    v14 = L":///";
    goto LABEL_30;
  }
  v9 = BreakUrls(
         (unsigned __int16 *)psz1,
         (struct _UrlParts *)v24,
         a1,
         (struct ShStrW *)v29,
         (struct _UrlParts *)v25,
         a4);
  v8 = v9;
  if ( v9 < 0 )
    goto LABEL_25;
  if ( v9 )
  {
    v19 = v24[0];
    v21 = v24[2];
    v20 = v24[1];
    v23 = v24[4];
    v22 = v24[3];
  }
  else
  {
    BlendParts((struct _UrlParts *)v24, v25, (struct _UrlParts *)&v19);
  }
  if ( (a4 & 0x8000000) == 0 )
    CanonParts((struct _UrlParts *)&v19);
  v10 = v20;
  if ( (_DWORD)v20 == 9 && (a4 & 0x10000) != 0 )
  {
    ShStrW::Reset((ShStrW *)a3);
    v16 = ShStrW::_SetStr((ShStrW *)a3, L"file://", v15);
    v8 = v16;
    if ( v16 < 0 )
      goto LABEL_25;
    v11 = BuildDosPath((struct _UrlParts *)&v19, (struct ShStrW *)a3, a4);
    v10 = v20;
  }
  else
  {
    v11 = BuildUrl((struct _UrlParts *)&v19, a4, (struct ShStrW *)a3);
  }
  v8 = v11;
  if ( v11 < 0 )
    goto LABEL_25;
  if ( (a4 & 0x10000000) != 0 )
    v8 = SHUrlUnescapeW(a3[17], a4);
  if ( v8 < 0 )
    goto LABEL_25;
  if ( (a4 & 0x24000000) != 0 )
  {
    v17 = a3[17];
    ShStrW::Reset((ShStrW *)v26);
    v8 = ShStrW::_SetStr((ShStrW *)v26, v17, v18);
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
  if ( a4 < 0 && v10 == 9 )
    WininetFixFileSlashes(a3[17]);
LABEL_18:
  if ( v8 < 0 )
    goto LABEL_25;
LABEL_19:
  ShStrW::Reset((ShStrW *)v26);
  ShStrW::Reset((ShStrW *)v29);
  return (unsigned int)v8;
}
