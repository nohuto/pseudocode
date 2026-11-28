/*
 * XREFs of ?_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z @ 0x1804AFCC4
 * Callers:
 *     ?DDE_AddItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804AD550 (-DDE_AddItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     SHEvaluateSystemCommandTemplate @ 0x180060D70 (SHEvaluateSystemCommandTemplate.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathResolve @ 0x1800D01D0 (PathResolve.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHParseDisplayName @ 0x180107270 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     PathComposeWithArgs @ 0x180245EB4 (PathComposeWithArgs.c)
 *     PathSeperateArgs @ 0x180246144 (PathSeperateArgs.c)
 *     ?BuildDefaultName@@YAJPEAGKPEBG@Z @ 0x1804AD31C (-BuildDefaultName@@YAJPEAGKPEBG@Z.c)
 *     ?FileName_MakeLegal@@YAXPEAG@Z @ 0x1804AEA64 (-FileName_MakeLegal@@YAXPEAG@Z.c)
 *     ?_DDE_RemapShare@@YAJPEAU_DDECONV@@PEAGK@Z @ 0x1804AFFF4 (-_DDE_RemapShare@@YAJPEAU_DDECONV@@PEAGK@Z.c)
 */

void __fastcall __noreturn _DDE_EvaluateCommandLine(
        struct _DDECONV *a1,
        char *a2,
        WCHAR *pszPath,
        char *a4,
        unsigned __int16 **a5)
{
  char *v7; // rbx
  WCHAR *v9; // r14
  const WCHAR *v10; // rax
  int v11; // eax
  const WCHAR *v12; // rbx
  unsigned __int64 v13; // rdi
  HRESULT v14; // esi
  int v15; // eax
  const WCHAR *v16; // rsi
  __int64 v17; // rdx
  HRESULT v18; // esi
  int v19; // eax
  PWSTR ppszApplication; // [rsp+38h] [rbp-C8h] BYREF
  PWSTR ppszParameters; // [rsp+40h] [rbp-C0h] BYREF
  PCWSTR dirs[3]; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszPatha[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v24[264]; // [rsp+270h] [rbp+170h] BYREF
  WCHAR psz[264]; // [rsp+480h] [rbp+380h] BYREF

  v7 = a2;
  v9 = 0LL;
  *a5 = 0LL;
  if ( *(_WORD *)a2 == 34 )
  {
    v10 = StrDupW((PCWSTR)a2);
    v9 = (WCHAR *)v10;
    if ( v10 )
    {
      v11 = lstrlenW(v10);
      if ( v11 > 1 && v9[v11 - 1] == 34 )
      {
        v12 = v9 + 1;
        v13 = (unsigned __int64)&v9[v11 - 1];
        if ( (unsigned __int64)(v9 + 1) < v13 )
        {
          while ( (unsigned int)PathIsValidCharW(*v12, 1020LL) )
          {
            v12 = CharNextW(v12);
            if ( (unsigned __int64)v12 >= v13 )
              goto LABEL_10;
          }
          PathUnquoteSpacesW(v9);
        }
      }
LABEL_10:
      v7 = (char *)v9;
    }
  }
  if ( (int)StringCchCopyW((char *)pszPatha, 260LL, v7) >= 0 )
  {
    if ( (int)PathSeperateArgs(pszPatha, (char *)v24, 0x104u, 0LL) >= 0 )
    {
      if ( pszPath )
      {
        dirs[0] = pszPath;
        dirs[1] = 0LL;
        PathResolve(pszPatha, dirs, 3u);
      }
      PathComposeWithArgs(pszPatha, (char *)v24);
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
          StringCchCopyW((char *)v24, 260LL, (char *)ppszApplication);
          PathRemoveFileSpecW(v24);
          pszPath = v24;
        }
        v16 = &pvParam;
        if ( !PathIsUNCW(pszPath) )
          v16 = pszPath;
        (*(void (__fastcall **)(_QWORD, const WCHAR *))(**((_QWORD **)a1 + 5) + 72LL))(*((_QWORD *)a1 + 5), v16);
        v18 = SHParseDisplayName(ppszApplication, 0LL, (LPITEMIDLIST *)dirs, 0, 0LL);
        if ( v18 < 0 )
        {
          if ( (*(_BYTE *)a1 & 0x40) != 0 )
            v18 = 1;
        }
        else
        {
          (*(void (__fastcall **)(_QWORD, PCWSTR))(**((_QWORD **)a1 + 5) + 40LL))(*((_QWORD *)a1 + 5), dirs[0]);
          CoTaskMemFree((LPVOID)dirs[0]);
        }
        if ( !v18 )
        {
          if ( a4 && *(_WORD *)a4 )
            v19 = StringCchCopyW((char *)psz, 260LL, a4);
          else
            v19 = BuildDefaultName((char *)psz, v17, ppszApplication);
          if ( v19 >= 0 )
          {
            FileName_MakeLegal(psz);
            SHStrDupW(psz, a5);
          }
        }
      }
      CoTaskMemFree(ppszApplication);
      CoTaskMemFree(ppszParameters);
    }
  }
  LocalFree(v9);
}
