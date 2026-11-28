/*
 * XREFs of ?CPL_ParseToSeparator@@YAPEBGPEAGPEBG_KH@Z @ 0x1803BC26C
 * Callers:
 *     CPL_ParseCommandLine @ 0x1803BC3EC (CPL_ParseCommandLine.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1800D7840 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

char *__fastcall CPL_ParseToSeparator(STRSAFE_LPWSTR pszDest, char *a2, size_t cchDest, int a4)
{
  char *v6; // r15
  WCHAR *i; // rsi
  const WCHAR *v9; // rbx
  WCHAR *j; // rdi
  int v11; // eax
  char *v12; // rbx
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
        v11 = StrCSpnW(v9, L", ");
        v12 = (char *)((unsigned __int64)&v9[v11] & -(__int64)(v9[v11] != 0));
      }
      else
      {
        v12 = (char *)StrChrW(v9, 0x2Cu);
      }
      if ( v12 )
        *(_WORD *)v12 = 0;
      if ( pszDest )
        StringCchCopyExW(pszDest, cchDest, i, 0LL, 0LL, 0x800u);
      if ( v12 )
      {
        *(_WORD *)v12 = 44;
        v6 += 2 * ((v12 - pszStr + 2) >> 1);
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
