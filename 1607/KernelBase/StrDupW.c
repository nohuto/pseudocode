/*
 * XREFs of StrDupW @ 0x180032A90
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x180018100 (SHLoadIndirectStringInternal.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x180063CE0 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     PathCreateFromUrlAlloc @ 0x1800A1C70 (PathCreateFromUrlAlloc.c)
 * Callees:
 *     LocalAlloc @ 0x1800320A0 (LocalAlloc.c)
 *     StringCchCopyW @ 0x180032AF0 (StringCchCopyW.c)
 *     lstrlenW @ 0x180035D30 (lstrlenW.c)
 */

PWSTR __stdcall StrDupW(PCWSTR pszSrch)
{
  WCHAR *v1; // rbx
  size_t v3; // rsi
  wchar_t *v4; // rax

  v1 = 0LL;
  if ( pszSrch )
  {
    v3 = lstrlenW(pszSrch) + 1;
    v4 = (wchar_t *)LocalAlloc(0x40u, 2 * v3);
    v1 = v4;
    if ( v4 )
      StringCchCopyW(v4, v3, pszSrch);
  }
  return v1;
}
