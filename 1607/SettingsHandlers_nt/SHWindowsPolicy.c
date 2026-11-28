/*
 * XREFs of SHWindowsPolicy @ 0x18001AB72
 * Callers:
 *     ?VerifyConvenienceLogonMethodAllowed@@YAJW4ConvenienceLogonMethod@@@Z @ 0x18027F288 (-VerifyConvenienceLogonMethodAllowed@@YAJW4ConvenienceLogonMethod@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SHWindowsPolicy(LPCSTR pszPath, LPCSTR pszContentType)
{
  return __imp_SHWindowsPolicy(pszPath, pszContentType);
}
