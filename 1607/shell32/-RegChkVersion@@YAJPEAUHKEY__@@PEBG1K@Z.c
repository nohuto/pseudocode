/*
 * XREFs of ?RegChkVersion@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18009D350
 * Callers:
 *     ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x18009AF58 (-GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0AF8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall RegChkVersion(HKEY hkey, LPCWSTR pszSubKey, const unsigned __int16 *a3)
{
  unsigned int v5; // ebx
  HKEY hKey; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-30h] BYREF

  if ( RegOpenKeyExW(hkey, pszSubKey, 0, 1u, &hKey) )
  {
    v5 = 1;
  }
  else
  {
    v5 = -2147467258;
    if ( !(unsigned int)SHRegGetDWORD(hKey, 0LL, L"Version", &v8) )
    {
      if ( v8 == 5 )
      {
        v5 = 0;
      }
      else if ( v8 > 5 )
      {
        v5 = -2147467259;
      }
    }
    RegCloseKey(hKey);
  }
  if ( v5 == -2147467258 )
  {
    v5 = 1;
    if ( SHDeleteKeyW(hkey, pszSubKey) )
      return (unsigned int)-2147467259;
  }
  return v5;
}
