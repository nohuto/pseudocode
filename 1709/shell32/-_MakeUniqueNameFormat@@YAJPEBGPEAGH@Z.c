/*
 * XREFs of ?_MakeUniqueNameFormat@@YAJPEBGPEAGH@Z @ 0x18026E3DC
 * Callers:
 *     ?_StgMakeUniqueNameWithCount@@YAJPEAUIStorage@@PEBGHKAEBU_GUID@@PEAPEAX@Z @ 0x18026E554 (-_StgMakeUniqueNameWithCount@@YAJPEAUIStorage@@PEBGHKAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18009D6AC (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall _MakeUniqueNameFormat(WCHAR *a1, char *a2)
{
  const WCHAR *v4; // rdi
  LPWSTR i; // rax
  const WCHAR *v6; // rax
  _WORD *v7; // rdi
  __int64 result; // rax
  __int64 v9; // rbx
  int v10; // eax
  LPWSTR ExtensionW; // rax
  const WCHAR *v12; // rbp
  const WCHAR *v13; // rdi
  __int64 v14; // rbx
  int v15; // eax

  v4 = StrChrW(a1, 0x28u);
  if ( !v4 )
    goto LABEL_15;
  do
  {
    for ( i = CharNextW(v4); *i && (unsigned __int16)(*i - 48) <= 9u; ++i )
      ;
    if ( *i == 41 )
      break;
    v6 = CharNextW(v4);
    v4 = StrChrW(v6, 0x28u);
  }
  while ( v4 );
  if ( v4 )
  {
    v7 = v4 + 1;
    result = StringCchCopyNW(a2, 260LL, (char *)a1, v7 - a1);
    if ( (int)result >= 0 )
    {
      while ( *v7 && (unsigned __int16)(*v7 - 48) <= 9u )
        ++v7;
      v9 = 260 - lstrlenW((LPCWSTR)a2);
      v10 = lstrlenW((LPCWSTR)a2);
      return StringCchPrintfW((unsigned __int16 *)&a2[2 * v10], v9, L"%%d%s", v7);
    }
  }
  else
  {
LABEL_15:
    ExtensionW = PathFindExtensionW(a1);
    v12 = ExtensionW;
    if ( ExtensionW )
      result = StringCchCopyNW(a2, 260LL, (char *)a1, ExtensionW - a1);
    else
      result = StringCchCopyW(a2, 260LL, (char *)a1);
    if ( (int)result >= 0 )
    {
      v13 = &pszStart;
      if ( v12 )
        v13 = v12;
      v14 = 260 - lstrlenW((LPCWSTR)a2);
      v15 = lstrlenW((LPCWSTR)a2);
      return StringCchPrintfW((unsigned __int16 *)&a2[2 * v15], v14, L" (%%d)%s", v13);
    }
  }
  return result;
}
