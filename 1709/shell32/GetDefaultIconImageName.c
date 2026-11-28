/*
 * XREFs of GetDefaultIconImageName @ 0x18019A2F0
 * Callers:
 *     PutIconsInList @ 0x18019AA1C (PutIconsInList.c)
 * Callees:
 *     StringCchCopyW @ 0x18007B46C (StringCchCopyW.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

HRESULT __fastcall GetDefaultIconImageName(STRSAFE_LPWSTR pszDest)
{
  HRESULT result; // eax
  WCHAR Filename[264]; // [rsp+20h] [rbp-228h] BYREF

  memset_0(Filename, 0, 0x208uLL);
  GetModuleFileNameW(g_hinst, Filename, 0x104u);
  result = PathUnExpandEnvStringsW(Filename, pszDest, 0x104u);
  if ( !result )
    return StringCchCopyW(pszDest, 0x104uLL, Filename);
  return result;
}
