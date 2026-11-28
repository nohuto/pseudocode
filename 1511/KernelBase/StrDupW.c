/*
 * XREFs of StrDupW @ 0x180026FE0
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x18000A5D0 (SHLoadIndirectStringInternal.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x18000E628 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     PathCreateFromUrlAlloc @ 0x1800A2A30 (PathCreateFromUrlAlloc.c)
 * Callees:
 *     lstrlenW @ 0x1800260B0 (lstrlenW.c)
 *     LocalAlloc @ 0x1800267F0 (LocalAlloc.c)
 *     StringCchCopyW @ 0x180027040 (StringCchCopyW.c)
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
