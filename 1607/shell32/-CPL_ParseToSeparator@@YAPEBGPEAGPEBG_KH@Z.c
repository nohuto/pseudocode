/*
 * XREFs of ?CPL_ParseToSeparator@@YAPEBGPEAGPEBG_KH@Z @ 0x18044E978
 * Callers:
 *     CPL_ParseCommandLine @ 0x18044EAFC (CPL_ParseCommandLine.c)
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18002C3D0 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

char *__fastcall CPL_ParseToSeparator(STRSAFE_LPWSTR pszDest, char *a2, size_t a3, int a4)
{
  char *v6; // r15
  WCHAR *i; // rsi
  const WCHAR *v9; // rbx
  WCHAR *j; // rdi
  PWSTR v11; // rbx
  char pszStr[1040]; // [rsp+30h] [rbp-458h] BYREF

  v6 = a2;
  if ( a2 )
  {
    if ( (int)StringCchCopyW(pszStr, 520LL, a2) < 0 )
    {
      if ( pszDest )
        *pszDest = 0;
    }
    else
    {
      for ( i = (WCHAR *)pszStr; *i == 32; ++i )
        ;
      v9 = i;
      if ( *i == 34 )
      {
        for ( j = ++i; *j; ++j )
        {
          if ( *j == 34 )
            break;
        }
        if ( *j )
        {
          *j = 0;
          v9 = j + 1;
        }
      }
      if ( a4 )
      {
        v11 = (PWSTR)&v9[StrCSpnW(v9, L", ")];
        if ( !*v11 )
          v11 = 0LL;
      }
      else
      {
        v11 = StrChrW(v9, 0x2Cu);
      }
      if ( v11 )
        *v11 = 0;
      if ( pszDest )
        StringCchCopyExW(pszDest, a3, i, 0LL, 0LL, 0x800u);
      if ( v11 )
      {
        *v11 = 44;
        v6 += 2 * (((char *)v11 - pszStr + 2) >> 1);
      }
      else
      {
        return 0LL;
      }
    }
  }
  else if ( pszDest )
  {
    *pszDest = 0;
  }
  return v6;
}
