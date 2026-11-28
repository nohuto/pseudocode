/*
 * XREFs of ?_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z @ 0x1804B67B4
 * Callers:
 *     ?DDE_AddItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804B4250 (-DDE_AddItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHParseDisplayName @ 0x1800FB950 (SHParseDisplayName.c)
 *     SHEvaluateSystemCommandTemplate @ 0x1801075D0 (SHEvaluateSystemCommandTemplate.c)
 *     PathResolve @ 0x180142C20 (PathResolve.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     PathComposeWithArgs @ 0x1802A2714 (PathComposeWithArgs.c)
 *     PathSeperateArgs @ 0x1802A288C (PathSeperateArgs.c)
 *     ?BuildDefaultName@@YAJPEAGKPEBG@Z @ 0x1804B4020 (-BuildDefaultName@@YAJPEAGKPEBG@Z.c)
 *     ?FileName_MakeLegal@@YAXPEAG@Z @ 0x1804B5690 (-FileName_MakeLegal@@YAXPEAG@Z.c)
 *     ?_DDE_RemapShare@@YAJPEAU_DDECONV@@PEAGK@Z @ 0x1804B6AAC (-_DDE_RemapShare@@YAJPEAU_DDECONV@@PEAGK@Z.c)
 */

__int64 __fastcall _DDE_EvaluateCommandLine(struct _DDECONV *a1, char *a2, WCHAR *pszPath, char *a4, LPWSTR *ppwsz)
{
  char *v7; // rbx
  WCHAR *v9; // rdi
  const WCHAR *v10; // rax
  int v11; // eax
  const WCHAR *v12; // r14
  const WCHAR *v13; // rbx
  int v14; // ebx
  int v15; // eax
  BOOL IsUNCW; // eax
  const WCHAR *v17; // rdx
  __int64 v18; // rdx
  int v19; // eax
  PWSTR ppszApplication; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR ppszParameters; // [rsp+38h] [rbp-C8h] BYREF
  PCWSTR dirs[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPatha[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v25[264]; // [rsp+260h] [rbp+160h] BYREF
  WCHAR psz[264]; // [rsp+470h] [rbp+370h] BYREF

  v7 = a2;
  v9 = 0LL;
  *ppwsz = 0LL;
  if ( *(_WORD *)a2 == 34 )
  {
    v10 = StrDupW((PCWSTR)a2);
    v9 = (WCHAR *)v10;
    if ( v10 )
    {
      v11 = lstrlenW(v10);
      if ( v11 > 1 )
      {
        v12 = &v9[v11 - 1];
        if ( *v12 == 34 )
        {
          v13 = v9 + 1;
          if ( v9 + 1 < v12 )
          {
            while ( (unsigned int)PathIsValidCharW(*v13, 1020LL) )
            {
              v13 = CharNextW(v13);
              if ( v13 >= v12 )
                goto LABEL_10;
            }
            PathUnquoteSpacesW(v9);
          }
        }
      }
LABEL_10:
      v7 = (char *)v9;
    }
  }
  v14 = StringCchCopyW((char *)pszPatha, 260LL, v7);
  if ( v14 >= 0 )
  {
    if ( (int)PathSeperateArgs(pszPatha, (char *)v25, 0x104u, 0LL) >= 0 )
    {
      if ( pszPath )
      {
        dirs[0] = pszPath;
        dirs[1] = 0LL;
        PathResolve(pszPatha, dirs, 3u);
      }
      PathComposeWithArgs(pszPatha, (char *)v25);
    }
    v14 = SHEvaluateSystemCommandTemplate(pszPatha, &ppszApplication, 0LL, &ppszParameters);
    if ( v14 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, PWSTR))(**((_QWORD **)a1 + 5) + 88LL))(*((_QWORD *)a1 + 5), ppszParameters);
      if ( (*(_BYTE *)a1 & 1) != 0 && PathIsUNCW(ppszApplication) )
      {
        v15 = lstrlenW(ppszApplication);
        v14 = _DDE_RemapShare(a1, ppszApplication, v15 + 1);
      }
      if ( v14 >= 0 )
      {
        if ( !pszPath || !*pszPath )
        {
          StringCchCopyW((char *)v25, 260LL, (char *)ppszApplication);
          PathRemoveFileSpecW(v25);
          pszPath = v25;
        }
        IsUNCW = PathIsUNCW(pszPath);
        v17 = &::pszPath;
        if ( !IsUNCW )
          v17 = pszPath;
        (*(void (__fastcall **)(_QWORD, const WCHAR *))(**((_QWORD **)a1 + 5) + 72LL))(*((_QWORD *)a1 + 5), v17);
        v14 = SHParseDisplayName(ppszApplication, 0LL, (LPITEMIDLIST *)dirs, 0, 0LL);
        if ( v14 < 0 )
        {
          if ( (*(_BYTE *)a1 & 0x40) != 0 )
            v14 = 1;
        }
        else
        {
          (*(void (__fastcall **)(_QWORD, PCWSTR))(**((_QWORD **)a1 + 5) + 40LL))(*((_QWORD *)a1 + 5), dirs[0]);
          CoTaskMemFree((LPVOID)dirs[0]);
        }
        if ( !v14 )
        {
          if ( a4 && *(_WORD *)a4 )
            v19 = StringCchCopyW((char *)psz, 260LL, a4);
          else
            v19 = BuildDefaultName((char *)psz, v18, ppszApplication);
          v14 = v19;
          if ( v19 >= 0 )
          {
            FileName_MakeLegal(psz);
            v14 = SHStrDupW(psz, ppwsz);
          }
        }
      }
      CoTaskMemFree(ppszApplication);
      CoTaskMemFree(ppszParameters);
    }
  }
  LocalFree(v9);
  return (unsigned int)v14;
}
