/*
 * XREFs of UrlIsW @ 0x1800350A0
 * Callers:
 *     UrlIsNoHistoryW @ 0x180077990 (UrlIsNoHistoryW.c)
 *     UrlIsA @ 0x1800B4230 (UrlIsA.c)
 *     UrlIsOpaqueW @ 0x1800B4340 (UrlIsOpaqueW.c)
 * Callees:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x1800335FC (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?IsSafe@@YAHGG@Z @ 0x180035244 (-IsSafe@@YAHGG@Z.c)
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x1800356C0 (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180035B88 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180035BC0 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800B2F24 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 */

BOOL __stdcall UrlIsW(PCWSTR pszUrl, URLIS UrlIs)
{
  unsigned int v2; // ebx
  WCHAR v5; // ax
  unsigned int v6; // r11d
  PCWSTR v7; // r10
  unsigned int v8; // r9d
  int v9; // eax
  const WCHAR *v10; // rcx
  enum URL_SCHEME SchemeTypeAndFlagsW; // eax
  unsigned int v12; // r8d
  __int32 v14; // edi
  unsigned int v15[4]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v16[16]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD *v17; // [rsp+80h] [rbp-80h]
  _WORD v18[68]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 *v19; // [rsp+118h] [rbp+18h]
  int v20; // [rsp+120h] [rbp+20h]

  v2 = 0;
  if ( pszUrl )
  {
    v5 = *pszUrl;
    v6 = 0;
    v7 = pszUrl;
    v8 = 0;
    while ( v5 )
    {
      if ( v5 == 58 )
      {
        if ( v8 > 1 )
        {
          v6 = v8;
          v10 = pszUrl;
          goto LABEL_11;
        }
        break;
      }
      if ( (v5 & 0xFF80) != 0 )
        v9 = 0;
      else
        v9 = IsSafe((char)v5, 5u);
      if ( !v9 )
        break;
      ++v7;
      ++v8;
      v5 = *v7;
    }
    v10 = 0LL;
LABEL_11:
    if ( v10 )
    {
      v18[0] = 0;
      v19 = v18;
      v20 = 65;
      SchemeTypeAndFlagsW = GetSchemeTypeAndFlagsW(v10, v6, v15);
      if ( UrlIs )
      {
        switch ( UrlIs )
        {
          case URLIS_OPAQUE:
            v2 = v15[0] & 1;
            goto LABEL_16;
          case URLIS_FILEURL:
            LOBYTE(v2) = SchemeTypeAndFlagsW == URL_SCHEME_FILE;
LABEL_16:
            ShStrW::Reset((ShStrW *)v18);
            return v2;
          case URLIS_NOHISTORY:
            v2 = v15[0] & 4;
            goto LABEL_16;
          case URLIS_APPLIABLE:
            if ( SchemeTypeAndFlagsW || (unsigned int)UrlGuessScheme(pszUrl, (struct ShStrW *)v18) )
              goto LABEL_16;
            break;
          default:
            if ( (unsigned int)(UrlIs - 5) > 1 )
              goto LABEL_16;
            v18[0] = 0;
            v19 = v18;
            v20 = 65;
            if ( (int)ShStrW::_SetStr((ShStrW *)v18, pszUrl, v12) < 0
              || (int)BreakUrls(v19, (struct _UrlParts *)v16, 0LL, 0LL, 0LL, 0) < 0 )
            {
              goto LABEL_16;
            }
            v14 = UrlIs - 5;
            if ( v14 )
            {
              if ( v14 != 1 || !v17 || !*v17 )
                goto LABEL_16;
            }
            else if ( v16[10] && (v16[0] & 0x1000) == 0 )
            {
              goto LABEL_16;
            }
            break;
        }
      }
      v2 = 1;
      goto LABEL_16;
    }
  }
  return v2;
}
