/*
 * XREFs of StrDupW @ 0x180047550
 * Callers:
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x180022EF0 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     SHLoadIndirectStringInternal @ 0x180035E30 (SHLoadIndirectStringInternal.c)
 *     PathCreateFromUrlAlloc @ 0x1800B53A0 (PathCreateFromUrlAlloc.c)
 * Callees:
 *     LocalAlloc @ 0x180047080 (LocalAlloc.c)
 *     StringCchCopyW @ 0x1800475A8 (StringCchCopyW.c)
 *     lstrlenW @ 0x180049510 (lstrlenW.c)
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
