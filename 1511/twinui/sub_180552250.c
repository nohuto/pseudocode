/*
 * XREFs of sub_180552250 @ 0x180552250
 * Callers:
 *     sub_1802D2BD0 @ 0x1802D2BD0 (sub_1802D2BD0.c)
 *     sub_1805522E4 @ 0x1805522E4 (sub_1805522E4.c)
 *     sub_180552380 @ 0x180552380 (sub_180552380.c)
 *     sub_180552418 @ 0x180552418 (sub_180552418.c)
 * Callees:
 *     <none>
 */

wchar_t **__fastcall sub_180552250(LPCSTR pszStr1, int a2)
{
  wchar_t **v2; // rbx
  int v4; // eax
  const CHAR *v6; // rdx

  v2 = &off_1806B6210;
  if ( ((unsigned __int64)pszStr1 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( a2 )
    {
      while ( !*v2 || StrCmpICW((LPCWSTR)pszStr1, (LPCWSTR)*v2) )
      {
        v2 += 3;
        if ( *((_DWORD *)v2 + 4) == -1 )
          return 0LL;
      }
    }
    else
    {
      while ( 1 )
      {
        v6 = (const CHAR *)v2[1];
        if ( v6 )
        {
          if ( !StrCmpICA(pszStr1, v6) )
            break;
        }
        v2 += 3;
        if ( *((_DWORD *)v2 + 4) == -1 )
          return 0LL;
      }
    }
  }
  else
  {
    v4 = 1;
    while ( v4 != (_DWORD)pszStr1 )
    {
      v4 = *((_DWORD *)v2 + 10);
      v2 += 3;
      if ( v4 == -1 )
        return 0LL;
    }
  }
  return v2;
}
