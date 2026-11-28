/*
 * XREFs of ?s_InitStringList@CAppResolverExclusionFilter@@CAJPEAUHKEY__@@PEBGPEAV?$CDPALocalMem@G@@@Z @ 0x1800D7D10
 * Callers:
 *     ?_InitExcludeExeList@CAppResolverExclusionFilter@@AEAAJXZ @ 0x1800D96E8 (-_InitExcludeExeList@CAppResolverExclusionFilter@@AEAAJXZ.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?s_AppendString@CAppResolverExclusionFilter@@CAJPEAV?$CDPALocalMem@G@@PEBG@Z @ 0x180578584 (-s_AppendString@CAppResolverExclusionFilter@@CAJPEAV-$CDPALocalMem@G@@PEBG@Z.c)
 */

__int64 __fastcall CAppResolverExclusionFilter::s_InitStringList(HKEY hkey, LPCWSTR pszValue, HDPA *a3)
{
  WCHAR *v6; // rax
  WCHAR *v7; // rbp
  int appended; // esi
  const WCHAR *v9; // rbx
  PWSTR i; // rdi
  PWSTR v11; // rax
  PWSTR v12; // rbx
  DWORD cbData; // [rsp+30h] [rbp-38h] BYREF

  cbData = 0;
  if ( RegQueryValueExW(hkey, pszValue, 0LL, 0LL, 0LL, &cbData) )
    return 0LL;
  cbData += 2;
  v6 = (WCHAR *)LocalAlloc(0x40u, cbData);
  v7 = v6;
  if ( !v6 )
    return 2147942414LL;
  appended = 0;
  memset_0(v6, 0, cbData);
  if ( !SHGetValueW(hkey, 0LL, pszValue, 0LL, v7, &cbData) )
  {
    v9 = v7;
    for ( i = StrChrW(v7, 0x3Bu); i; i = StrChrW(i + 1, 0x3Bu) )
    {
      *i = 0;
      if ( *v9 && appended >= 0 )
      {
        v11 = StrDupW(v9);
        v12 = v11;
        if ( v11 )
        {
          if ( DPA_InsertPtr(*a3, 0x7FFFFFFF, v11) == -1 )
          {
            appended = -2147024882;
          }
          else
          {
            appended = 0;
            v12 = 0LL;
          }
          LocalFree(v12);
        }
        else
        {
          appended = -2147024882;
        }
      }
      v9 = i + 1;
    }
    if ( *v9 )
    {
      if ( appended >= 0 )
        appended = CAppResolverExclusionFilter::s_AppendString(a3, v9);
    }
  }
  LocalFree(v7);
  return (unsigned int)appended;
}
