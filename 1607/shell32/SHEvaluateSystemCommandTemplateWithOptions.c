/*
 * XREFs of SHEvaluateSystemCommandTemplateWithOptions @ 0x1801075F4
 * Callers:
 *     SHEvaluateSystemCommandTemplate @ 0x1801075D0 (SHEvaluateSystemCommandTemplate.c)
 *     ?_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z @ 0x18010970C (-_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z.c)
 * Callees:
 *     ?_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z @ 0x18001387C (-_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z.c)
 *     ?_PathMatchesProgramFiles@@YAHPEBG@Z @ 0x18008EAEC (-_PathMatchesProgramFiles@@YAHPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_EvaluateRelative@@YAJPEBGPEAGK@Z @ 0x180107388 (-_EvaluateRelative@@YAJPEBGPEAGK@Z.c)
 *     ?_PathExeExists@@YAJPEAG@Z @ 0x1801088D4 (-_PathExeExists@@YAJPEAG@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180108940 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall SHEvaluateSystemCommandTemplateWithOptions(
        unsigned __int16 *a1,
        int a2,
        LPWSTR *a3,
        unsigned __int16 **a4,
        LPWSTR *a5)
{
  unsigned __int16 *v6; // rsi
  WCHAR v7; // dx
  PWSTR v8; // rax
  __int64 v9; // r12
  __int64 v10; // rax
  unsigned __int16 *v11; // rdi
  WCHAR *FileNameW; // r14
  unsigned __int64 v13; // rdx
  WCHAR *v14; // rcx
  __int64 v15; // r8
  int v16; // ebx
  WCHAR v17; // ax
  int v18; // r14d
  LPWSTR *v19; // rax
  HRESULT v21; // eax
  __int64 v22; // rcx
  const WCHAR *v23; // rsi
  __int64 v24; // rdx
  int v25; // eax
  __int64 v26; // rax
  __int64 v27; // rdi
  LPWSTR *v28; // rdi
  unsigned int v29; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v30; // [rsp+30h] [rbp-D0h] BYREF
  LPWSTR *v31; // [rsp+38h] [rbp-C8h]
  LPWSTR ppwsz; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR psz[264]; // [rsp+50h] [rbp-B0h] BYREF

  v31 = a3;
  LODWORD(ppwsz) = a2;
  v6 = a1;
  if ( *a1 == 34 )
  {
    v7 = 34;
    ++a1;
  }
  else
  {
    v7 = 32;
  }
  v8 = StrChrW(a1, v7);
  v9 = -1LL;
  if ( v8 )
  {
    v11 = v8 + 1;
    if ( *v6 == 34 && *v11 == 32 )
      v11 = v8 + 2;
  }
  else
  {
    v10 = -1LL;
    do
      ++v10;
    while ( v6[v10] );
    v11 = &v6[v10];
  }
  v30 = v11;
  FileNameW = psz;
  v13 = v11 - v6;
  if ( v13 > 0x7FFFFFFE )
  {
    v16 = -2147024809;
    psz[0] = 0;
  }
  else
  {
    v14 = psz;
    v15 = 260LL;
    v16 = 0;
    do
    {
      if ( !(v13 + v15 - 260) )
        break;
      v17 = *(WCHAR *)((char *)v14 + (char *)v6 - (char *)psz);
      if ( !v17 )
        break;
      *v14++ = v17;
      --v15;
    }
    while ( v15 );
    if ( !v15 )
    {
      --v14;
      v16 = -2147024774;
    }
    *v14 = 0;
    if ( v16 >= 0 )
    {
      StrTrimW(psz, L" \t");
      if ( psz[0] == 34 )
      {
        v18 = 1;
        PathUnquoteSpacesW(psz);
      }
      else
      {
        v18 = 0;
      }
      if ( PathIsUNCW(psz) || PathGetDriveNumberW(psz) != -1 && psz[2] == 92 )
      {
        if ( ((unsigned __int8)ppwsz & 1) != 0 && v18 )
        {
          v16 = 0;
        }
        else
        {
          v16 = -2147024893;
          if ( !v18 && (unsigned int)_PathMatchesProgramFiles(psz) || (v16 = _PathExeExists(psz), v16 < 0) && !v18 )
          {
            if ( *v11 )
            {
              v25 = _EvaluateUnquotedSpaces(v6, v24, v16, psz, v29, (const unsigned __int16 **)&v30);
              v11 = v30;
              v16 = v25;
            }
          }
        }
        goto LABEL_45;
      }
      if ( !PathIsFileSpecW(psz) )
      {
        v16 = -2147024891;
LABEL_45:
        FileNameW = psz;
        goto LABEL_23;
      }
      v16 = SHStrDupW(psz, &ppwsz);
      if ( v16 >= 0 )
      {
        v16 = _EvaluateRelative((char *)ppwsz, psz);
        CoTaskMemFree(ppwsz);
      }
      FileNameW = PathFindFileNameW(psz);
    }
  }
LABEL_23:
  v19 = v31;
  *v31 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  if ( v16 >= 0 )
  {
    v21 = SHStrDupW(psz, v19);
    v23 = &pszPath;
    v16 = v21;
    if ( v11 )
      v23 = v11;
    if ( v21 < 0 )
      goto LABEL_62;
    if ( a4 )
    {
      v26 = -1LL;
      do
        ++v26;
      while ( FileNameW[v26] );
      do
        ++v9;
      while ( v23[v9] );
      v27 = v26 + v9;
      v16 = _AllocArray<unsigned short,CTCoAllocPolicy>(v22, 1LL, v26 + v9 + 8, a4);
      if ( v16 < 0 )
        goto LABEL_62;
      v16 = StringCchPrintfW(*a4, v27 + 8, L"\"%s\" %s", FileNameW, v23);
    }
    if ( v16 >= 0 )
    {
      if ( a5 )
        v16 = SHStrDupW(v23, a5);
      if ( v16 >= 0 )
        return (unsigned int)v16;
    }
LABEL_62:
    v28 = v31;
    if ( *v31 )
    {
      CoTaskMemFree(*v31);
      *v28 = 0LL;
    }
    if ( a4 && *a4 )
    {
      CoTaskMemFree(*a4);
      *a4 = 0LL;
    }
  }
  return (unsigned int)v16;
}
