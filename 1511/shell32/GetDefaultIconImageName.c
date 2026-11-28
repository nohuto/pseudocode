/*
 * XREFs of GetDefaultIconImageName @ 0x180225248
 * Callers:
 *     PutIconsInList @ 0x1802259AC (PutIconsInList.c)
 * Callees:
 *     StringCchCopyW @ 0x18006F4FC (StringCchCopyW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

HRESULT __fastcall GetDefaultIconImageName(STRSAFE_LPWSTR pszDest)
{
  HRESULT result; // eax
  WCHAR Filename; // [rsp+20h] [rbp-228h] BYREF
  _BYTE v4[526]; // [rsp+22h] [rbp-226h] BYREF

  Filename = 0;
  memset_0(v4, 0, 0x206uLL);
  GetModuleFileNameW(g_hinst, &Filename, 0x104u);
  result = PathUnExpandEnvStringsW(&Filename, pszDest, 0x104u);
  if ( !result )
    return StringCchCopyW(pszDest, 0x104uLL, &Filename);
  return result;
}
