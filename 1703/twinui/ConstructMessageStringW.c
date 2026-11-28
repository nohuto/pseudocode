/*
 * XREFs of ConstructMessageStringW @ 0x1804AC114
 * Callers:
 *     ConstructStringFromCurrentDll @ 0x1804AAD48 (ConstructStringFromCurrentDll.c)
 *     ShellConstructMessageStringW @ 0x1804AC244 (ShellConstructMessageStringW.c)
 * Callees:
 *     ResourceCStrToStrW @ 0x1804AC190 (ResourceCStrToStrW.c)
 */

wchar_t *__fastcall ConstructMessageStringW(HINSTANCE__ *hInst, const wchar_t *pszMsg, char **ArgList)
{
  wchar_t *v4; // rax
  wchar_t *v5; // rbx
  wchar_t *pszRet; // [rsp+68h] [rbp+20h] BYREF

  pszRet = 0LL;
  v4 = ResourceCStrToStrW(hInst, pszMsg);
  v5 = v4;
  if ( v4 )
  {
    if ( *v4 )
    {
      FormatMessageW(0x500u, v4, 0, 0, (LPWSTR)&pszRet, 0, ArgList);
    }
    else
    {
      pszRet = v4;
      v5 = 0LL;
    }
    LocalFree(v5);
  }
  return pszRet;
}
