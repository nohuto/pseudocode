/*
 * XREFs of ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180048568
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180048240 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     UrlEscapeW @ 0x1800484C0 (UrlEscapeW.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800B28E4 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     UrlEscapeA @ 0x1800B3BB0 (UrlEscapeA.c)
 * Callees:
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x180032770 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x1800335FC (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180035B88 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180035BC0 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     LocalFree @ 0x180036580 (LocalFree.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180048B80 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z @ 0x1800490B8 (-EscapePath@@YAJPEAU_UrlParts@@K0PEAVShStrW@@@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800B2438 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 */

__int64 __fastcall SHUrlEscape(WCHAR *lpString, struct ShStrW **a2, unsigned int a3)
{
  unsigned int v3; // ebx
  struct ShStrW *v7; // rcx
  const WCHAR *v8; // rdx
  int v10; // r14d
  int v11; // eax
  int v12; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v13; // [rsp+38h] [rbp-C8h]
  int v14; // [rsp+40h] [rbp-C0h]
  __int64 v15; // [rsp+48h] [rbp-B8h]
  LPCWSTR lpStringa; // [rsp+50h] [rbp-B0h]
  __int64 v17; // [rsp+70h] [rbp-90h]
  __int64 v18; // [rsp+78h] [rbp-88h]
  unsigned __int16 *v19[2]; // [rsp+80h] [rbp-80h] BYREF
  int v20; // [rsp+90h] [rbp-70h]
  __int64 v21; // [rsp+98h] [rbp-68h]
  __int64 v22; // [rsp+C0h] [rbp-40h]
  __int64 v23; // [rsp+C8h] [rbp-38h]
  unsigned __int16 **v24; // [rsp+108h] [rbp+8h]
  int v25; // [rsp+110h] [rbp+10h]
  char *v26[17]; // [rsp+120h] [rbp+20h] BYREF
  HLOCAL hMem; // [rsp+1A8h] [rbp+A8h]
  int v28; // [rsp+1B0h] [rbp+B0h]
  _WORD v29[68]; // [rsp+1C0h] [rbp+C0h] BYREF
  _WORD *v30; // [rsp+248h] [rbp+148h]
  int v31; // [rsp+250h] [rbp+150h]

  v3 = 0;
  LOWORD(v26[0]) = 0;
  hMem = v26;
  v28 = 65;
  if ( !lpString || !a2 )
  {
    v11 = -2147024809;
    goto LABEL_19;
  }
  if ( (a3 & 0x4000000) != 0 )
  {
    v11 = EscapeSpaces(lpString, (struct ShStrW *)a2, a3);
LABEL_19:
    v3 = v11;
    goto LABEL_8;
  }
  if ( (a3 & 0x2000) != 0 )
  {
    LOWORD(v19[0]) = 0;
    v24 = v19;
    v25 = 65;
    EscapeSegments(lpString, 1u, a3, (struct _UrlParts *)&v12, v19);
    v7 = a2[17];
    if ( v7 != (struct ShStrW *)a2 )
      LocalFree(v7);
    v8 = lpStringa;
    *(_WORD *)a2 = 0;
    a2[17] = (struct ShStrW *)a2;
    *((_DWORD *)a2 + 36) = 65;
    ShStrW::_SetStr((char **)a2, v8);
    ShStrW::Reset((ShStrW *)v19);
  }
  else
  {
    ShStrW::Reset((ShStrW *)a2);
    if ( hMem != v26 )
      LocalFree(hMem);
    LOWORD(v26[0]) = 0;
    hMem = v26;
    v28 = 65;
    if ( ShStrW::_SetStr(v26, lpString) < 0 )
    {
      v10 = -2147024882;
    }
    else
    {
      v30 = v29;
      v29[0] = 0;
      v31 = 65;
      BreakUrls((unsigned __int16 *)hMem, (struct _UrlParts *)&v12, 0LL, 0LL, 0LL, 0);
      memset_0(v19, 0, 0x50uLL);
      v19[1] = v13;
      v20 = v14;
      v21 = v15;
      v10 = EscapePath((struct _UrlParts *)&v12, a3, (struct _UrlParts *)v19, (struct ShStrW *)v29);
      if ( v10 >= 0 )
      {
        v22 = v17;
        v23 = v18;
        LODWORD(v19[0]) = v12;
        v10 = BuildUrl((struct _UrlParts *)v19, a3, (struct ShStrW *)a2);
      }
      ShStrW::Reset((ShStrW *)v29);
    }
    v3 = v10;
  }
LABEL_8:
  ShStrW::Reset((ShStrW *)v26);
  return v3;
}
