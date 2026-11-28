/*
 * XREFs of SHWindowsPolicy @ 0x18000F4EC
 * Callers:
 *     AllowFullLibraryExperience @ 0x180207DB4 (AllowFullLibraryExperience.c)
 *     ?VerifyConvenienceLogonMethodAllowed@@YAJW4ConvenienceLogonMethod@@@Z @ 0x18020B44C (-VerifyConvenienceLogonMethodAllowed@@YAJW4ConvenienceLogonMethod@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SHWindowsPolicy(LPCSTR pszPath, LPCSTR pszContentType)
{
  return __imp_SHWindowsPolicy(pszPath, pszContentType);
}
