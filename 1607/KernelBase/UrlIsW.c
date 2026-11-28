/*
 * XREFs of UrlIsW @ 0x1800349A0
 * Callers:
 *     UrlIsNoHistoryW @ 0x1800744A0 (UrlIsNoHistoryW.c)
 *     UrlIsA @ 0x1800A2B00 (UrlIsA.c)
 *     UrlIsOpaqueW @ 0x1800A2C10 (UrlIsOpaqueW.c)
 * Callees:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180032D28 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180034F3C (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180034F80 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x18003545C (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x180035804 (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800A1848 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 */

BOOL __stdcall UrlIsW(PCWSTR pszUrl, URLIS UrlIs)
{
  unsigned int v2; // ebx
  const WCHAR *SchemeW; // rax
  enum URL_SCHEME SchemeTypeAndFlagsW; // eax
  unsigned int v8; // r8d
  __int32 v9; // edi
  unsigned int v10; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int nChar[3]; // [rsp+3Ch] [rbp-CCh] BYREF
  _DWORD v12[16]; // [rsp+48h] [rbp-C0h] BYREF
  _WORD *v13; // [rsp+88h] [rbp-80h]
  _WORD v14[68]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int16 *v15; // [rsp+120h] [rbp+18h]
  int v16; // [rsp+128h] [rbp+20h]

  v2 = 0;
  if ( pszUrl )
  {
    SchemeW = FindSchemeW(pszUrl, nChar, 0);
    if ( SchemeW )
    {
      v15 = v14;
      v14[0] = 0;
      v16 = 65;
      SchemeTypeAndFlagsW = GetSchemeTypeAndFlagsW(SchemeW, nChar[0], &v10);
      if ( UrlIs )
      {
        switch ( UrlIs )
        {
          case URLIS_FILEURL:
            LOBYTE(v2) = SchemeTypeAndFlagsW == URL_SCHEME_FILE;
LABEL_6:
            ShStrW::Reset((ShStrW *)v14);
            return v2;
          case URLIS_NOHISTORY:
            v2 = v10 & 4;
            goto LABEL_6;
          case URLIS_OPAQUE:
            v2 = v10 & 1;
            goto LABEL_6;
          case URLIS_APPLIABLE:
            if ( SchemeTypeAndFlagsW || (unsigned int)UrlGuessScheme(pszUrl, (struct ShStrW *)v14) )
              goto LABEL_6;
            break;
          default:
            if ( (unsigned int)(UrlIs - 5) > 1 )
              goto LABEL_6;
            ShStrW::Reset((ShStrW *)v14);
            if ( (int)ShStrW::_SetStr((ShStrW *)v14, pszUrl, v8) < 0
              || (int)BreakUrls(v15, (struct _UrlParts *)v12, 0LL, 0LL, 0LL, 0) < 0 )
            {
              goto LABEL_6;
            }
            v9 = UrlIs - 5;
            if ( v9 )
            {
              if ( v9 != 1 || !v13 || !*v13 )
                goto LABEL_6;
            }
            else if ( v12[10] && (v12[0] & 0x1000) == 0 )
            {
              goto LABEL_6;
            }
            break;
        }
      }
      v2 = 1;
      goto LABEL_6;
    }
  }
  return v2;
}
