/*
 * XREFs of ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800A0C34
 * Callers:
 *     UrlFixupW @ 0x1800A2610 (UrlFixupW.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18000AF30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031D10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     lstrlenW @ 0x180035D30 (lstrlenW.c)
 *     StrCmpW @ 0x180036EE0 (StrCmpW.c)
 *     IsCharAlphaNumericW @ 0x180075210 (IsCharAlphaNumericW.c)
 */

__int64 __fastcall ColonSlashSlashW(size_t *a1, const unsigned __int16 *a2, unsigned __int16 *a3, int a4)
{
  __int64 v8; // r15
  int v9; // eax
  int v10; // ebp
  int v11; // r12d
  int v12; // ebx
  const unsigned __int16 *v13; // rdi

  v8 = a4;
  StringCchCopyW(a3, a4, a1);
  v9 = lstrlenW((LPCWSTR)a1);
  v10 = v9;
  v11 = v9 + 3;
  if ( a4 > v9 + 3 )
  {
    a3[v9] = 58;
    v12 = 0;
    if ( StrCmpW((PCWSTR)a1, L"http") && StrCmpW((PCWSTR)a1, L"ftp") && StrCmpW((PCWSTR)a1, L"https") )
    {
      v12 = 1;
      a3[v10 + 1] = 0;
    }
    else
    {
      v13 = a2;
      do
      {
        if ( !*v13 )
          break;
        if ( IsCharAlphaNumericW(*v13) )
          break;
        ++v12;
        ++v13;
      }
      while ( v12 < 3 );
      a3[v10 + 1] = 47;
      a3[v10 + 2] = 47;
      a3[v11] = 0;
    }
    StringCchCatW(a3, v8, (size_t *)&a2[v12]);
  }
  return 0LL;
}
