/*
 * XREFs of SHEvaluateSystemCommandTemplateWithOptions @ 0x180060D94
 * Callers:
 *     ?_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z @ 0x180035334 (-_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z.c)
 *     SHEvaluateSystemCommandTemplate @ 0x180060D70 (SHEvaluateSystemCommandTemplate.c)
 * Callees:
 *     ?_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z @ 0x180003FD0 (-_EvaluateUnquotedSpaces@@YAJPEBGHJPEAGKPEAPEBG@Z.c)
 *     ?_PathExeExists@@YAJPEAG@Z @ 0x1800610AC (-_PathExeExists@@YAJPEAG@Z.c)
 *     ?_PathMatchesProgramFiles@@YAHPEBG@Z @ 0x180061118 (-_PathMatchesProgramFiles@@YAHPEBG@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800E0988 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?_EvaluateRelative@@YAJPEBGPEAGK@Z @ 0x1800F0D20 (-_EvaluateRelative@@YAJPEBGPEAGK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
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
  HRESULT v16; // ebx
  WCHAR v17; // ax
  int v18; // r14d
  unsigned int v19; // r8d
  LPWSTR *v20; // rax
  HRESULT v22; // eax
  __int64 v23; // rcx
  const WCHAR *v24; // rsi
  __int64 v25; // rdx
  HRESULT v26; // eax
  __int64 v27; // rax
  __int64 v28; // rdi
  LPWSTR *v29; // rdi
  unsigned int v30; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v31; // [rsp+30h] [rbp-D0h] BYREF
  LPWSTR *v32; // [rsp+38h] [rbp-C8h]
  LPWSTR ppwsz; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR psz[264]; // [rsp+50h] [rbp-B0h] BYREF

  v32 = a3;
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
  v31 = v11;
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
              v26 = _EvaluateUnquotedSpaces(v6, v25, v16, psz, v30, (const unsigned __int16 **)&v31);
              v11 = v31;
              v16 = v26;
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
        v16 = _EvaluateRelative(ppwsz, psz, v19);
        CoTaskMemFree(ppwsz);
      }
      FileNameW = PathFindFileNameW(psz);
    }
  }
LABEL_23:
  v20 = v32;
  *v32 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  if ( v16 >= 0 )
  {
    v22 = SHStrDupW(psz, v20);
    v24 = &pvParam;
    v16 = v22;
    if ( v11 )
      v24 = v11;
    if ( v22 < 0 )
      goto LABEL_62;
    if ( a4 )
    {
      v27 = -1LL;
      do
        ++v27;
      while ( FileNameW[v27] );
      do
        ++v9;
      while ( v24[v9] );
      v28 = v27 + v9;
      v16 = _AllocArray<unsigned short,CTCoAllocPolicy>(v23, 1LL, v27 + v9 + 8, a4);
      if ( v16 < 0 )
        goto LABEL_62;
      v16 = StringCchPrintfW(*a4, v28 + 8, L"\"%s\" %s", FileNameW, v24);
    }
    if ( v16 >= 0 )
    {
      if ( a5 )
        v16 = SHStrDupW(v24, a5);
      if ( v16 >= 0 )
        return (unsigned int)v16;
    }
LABEL_62:
    v29 = v32;
    if ( *v32 )
    {
      CoTaskMemFree(*v32);
      *v29 = 0LL;
    }
    if ( a4 && *a4 )
    {
      CoTaskMemFree(*a4);
      *a4 = 0LL;
    }
  }
  return (unsigned int)v16;
}
