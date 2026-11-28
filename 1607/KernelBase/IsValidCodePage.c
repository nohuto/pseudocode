/*
 * XREFs of IsValidCodePage @ 0x180042CC0
 * Callers:
 *     <none>
 * Callees:
 *     GetFileAttributesW @ 0x18002C330 (GetFileAttributesW.c)
 *     IsCPHashNodeLoaded @ 0x180042DCC (IsCPHashNodeLoaded.c)
 *     StringCchCatW @ 0x1800435D0 (StringCchCatW.c)
 *     GetCPFileNameFromRegistry @ 0x180043CB0 (GetCPFileNameFromRegistry.c)
 *     GetSystemDirectoryW @ 0x180043E00 (GetSystemDirectoryW.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

BOOL __stdcall IsValidCodePage(UINT CodePage)
{
  int CPFileNameFromRegistry; // eax
  BOOL v4; // ebx
  wchar_t pszSrc[64]; // [rsp+20h] [rbp-498h] BYREF
  WCHAR Buffer[512]; // [rsp+A0h] [rbp-418h] BYREF

  if ( CodePage <= 3 || CodePage == 42 )
    return 0;
  if ( CodePage == gAnsiCodePage
    || CodePage == gOemCodePage
    || CodePage - 65000 <= 1
    || (unsigned int)IsCPHashNodeLoaded(CodePage) == 1 )
  {
    return 1;
  }
  CPFileNameFromRegistry = GetCPFileNameFromRegistry(CodePage, pszSrc, 64LL);
  v4 = 0;
  if ( !CPFileNameFromRegistry
    || !GetSystemDirectoryW(Buffer, 0x200u)
    || StringCchCatW(Buffer, 0x200uLL, L"\\") < 0
    || StringCchCatW(Buffer, 0x200uLL, pszSrc) < 0 )
  {
    return 0;
  }
  LOBYTE(v4) = GetFileAttributesW(Buffer) != -1;
  return v4;
}
