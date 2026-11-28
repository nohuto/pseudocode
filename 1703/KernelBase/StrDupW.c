/*
 * XREFs of StrDupW @ 0x1800339A0
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x18000AB40 (SHLoadIndirectStringInternal.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x180023F18 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     PathCreateFromUrlAlloc @ 0x1800B3360 (PathCreateFromUrlAlloc.c)
 * Callees:
 *     StringCchCopyW @ 0x1800339F8 (StringCchCopyW.c)
 *     lstrlenW @ 0x1800363E0 (lstrlenW.c)
 *     LocalAlloc @ 0x180036CB0 (LocalAlloc.c)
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
