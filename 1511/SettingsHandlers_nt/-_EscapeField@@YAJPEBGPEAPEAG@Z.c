/*
 * XREFs of ?_EscapeField@@YAJPEBGPEAPEAG@Z @ 0x18020BEE0
 * Callers:
 *     SHGetParsingNameFromPropertyStore @ 0x18020C078 (SHGetParsingNameFromPropertyStore.c)
 * Callees:
 *     LocalFree_0 @ 0x18000E944 (LocalFree_0.c)
 *     SHStrDupW_0 @ 0x18000F3B8 (SHStrDupW_0.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18002E614 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180207B48 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18020D270 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall _EscapeField(const WCHAR *a1, LPWSTR *ppwsz)
{
  WCHAR *v3; // rsi
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rdi
  int v6; // ebx
  WCHAR *v7; // r15
  unsigned __int16 *v8; // r14
  PWSTR v9; // rax
  PWSTR v10; // r13
  size_t v11; // rbp
  const unsigned __int16 *v12; // r8
  LPCWSTR psz; // [rsp+58h] [rbp+10h] BYREF

  *ppwsz = 0LL;
  v3 = (WCHAR *)a1;
  v4 = 3LL * (unsigned int)lstrlenW(a1);
  if ( v4 > 0xFFFFFFFF )
    return (unsigned int)-2147024809;
  v5 = (unsigned int)(v4 + 1);
  if ( v5 > 0x20000 )
    return (unsigned int)-2147024809;
  psz = 0LL;
  v6 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v4, 64LL, (unsigned int)v5, &psz);
  if ( v6 >= 0 )
  {
    v7 = (WCHAR *)psz;
    v8 = (unsigned __int16 *)psz;
    *psz = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !*v3 )
        {
LABEL_23:
          if ( v6 >= 0 )
            v6 = SHStrDupW_0(v7, ppwsz);
LABEL_25:
          LocalFree_0(v7);
          return (unsigned int)v6;
        }
        v9 = StrPBrkW(v3, L":;\\=%&");
        v10 = v9;
        if ( !v9 )
        {
          v6 = StringCchCopyW(v8, v5, (const unsigned __int16 *)v3);
          goto LABEL_23;
        }
        v11 = v9 - v3;
        v6 = StringCchCopyNW(v8, v5, (size_t *)v3, v11);
        if ( v6 < 0 )
          goto LABEL_25;
        v8 += v11;
        v5 -= v11;
        if ( *v10 != 37 )
          break;
        v12 = L"%25";
LABEL_20:
        v6 = StringCchCopyW(v8, v5, v12);
        if ( v6 < 0 )
          goto LABEL_25;
        v8 += 3;
        v3 = v10 + 1;
        v5 -= 3LL;
      }
      switch ( *v10 )
      {
        case '&':
          v12 = L"%26";
          goto LABEL_20;
        case ':':
          v12 = L"%3A";
          goto LABEL_20;
        case ';':
          v12 = L"%3B";
          goto LABEL_20;
        case '=':
          v12 = L"%3D";
          goto LABEL_20;
        case '\\':
          v12 = L"%5C";
          goto LABEL_20;
      }
    }
  }
  return (unsigned int)v6;
}
