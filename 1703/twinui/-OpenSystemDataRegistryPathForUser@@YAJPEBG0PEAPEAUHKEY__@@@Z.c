/*
 * XREFs of ?OpenSystemDataRegistryPathForUser@@YAJPEBG0PEAPEAUHKEY__@@@Z @ 0x1804F6F78
 * Callers:
 *     ??0ScaleFactorInfo@@QEAA@PEBG@Z @ 0x180038AC0 (--0ScaleFactorInfo@@QEAA@PEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180033C1C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

HRESULT __fastcall OpenSystemDataRegistryPathForUser(const wchar_t *pszSid, const wchar_t *phKey, HKEY__ **a3)
{
  HRESULT result; // eax
  WCHAR szRegPath[264]; // [rsp+40h] [rbp-228h] BYREF

  *a3 = 0LL;
  result = StringCchPrintfW(
             szRegPath,
             0x104uLL,
             L"%s\\%s\\%s\\%s",
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\SystemProtectedUserData",
             pszSid,
             s_rgMapPermissionToRegKeyName[0].pszRegKeyName,
             L"ScaleFactors");
  if ( result >= 0 )
  {
    result = RegOpenKeyExW(HKEY_LOCAL_MACHINE, szRegPath, 0, 0x20019u, a3);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
