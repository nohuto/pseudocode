/*
 * XREFs of ?s_InitStringList@CAppResolverExclusionFilter@@CAJPEAUHKEY__@@PEBGPEAV?$CDPALocalMem@G@@@Z @ 0x1800C2F48
 * Callers:
 *     ?_InitExcludeExeList@CAppResolverExclusionFilter@@AEAAJXZ @ 0x1800F1634 (-_InitExcludeExeList@CAppResolverExclusionFilter@@AEAAJXZ.c)
 * Callees:
 *     ?s_AppendString@CAppResolverExclusionFilter@@CAJPEAV?$CDPALocalMem@G@@PEBG@Z @ 0x1800C9B38 (-s_AppendString@CAppResolverExclusionFilter@@CAJPEAV-$CDPALocalMem@G@@PEBG@Z.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CAppResolverExclusionFilter::s_InitStringList(HKEY hkey, LPCWSTR pszValue, HDPA *a3)
{
  int appended; // ebx
  WCHAR *v7; // rax
  WCHAR *pvData; // rsi
  const WCHAR *v9; // rdi
  const WCHAR *i; // rcx
  PWSTR v11; // rax
  PWSTR v12; // r14
  PWSTR v13; // rax
  PWSTR v14; // rdi
  size_t Size; // [rsp+30h] [rbp-48h] BYREF

  LODWORD(Size) = 0;
  appended = 0;
  if ( !RegQueryValueExW(hkey, pszValue, 0LL, 0LL, 0LL, (LPDWORD)&Size) )
  {
    LODWORD(Size) = Size + 2;
    v7 = (WCHAR *)LocalAlloc(0x40u, (unsigned int)Size);
    pvData = v7;
    if ( v7 )
    {
      memset_0(v7, 0, (unsigned int)Size);
      if ( !SHGetValueW(hkey, 0LL, pszValue, 0LL, pvData, (DWORD *)&Size) )
      {
        v9 = pvData;
        for ( i = pvData; ; i = v12 + 1 )
        {
          v11 = StrChrW(i, 0x3Bu);
          v12 = v11;
          if ( !v11 )
            break;
          *v11 = 0;
          if ( *v9 && appended >= 0 )
          {
            v13 = StrDupW(v9);
            v14 = v13;
            if ( v13 )
            {
              if ( DPA_InsertPtr(*a3, 0x7FFFFFFF, v13) == -1 )
              {
                appended = -2147024882;
              }
              else
              {
                appended = 0;
                v14 = 0LL;
              }
              LocalFree(v14);
            }
            else
            {
              appended = -2147024882;
            }
          }
          v9 = v12 + 1;
        }
        if ( *v9 && appended >= 0 )
          appended = CAppResolverExclusionFilter::s_AppendString(a3, v9);
      }
      LocalFree(pvData);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)appended;
}
