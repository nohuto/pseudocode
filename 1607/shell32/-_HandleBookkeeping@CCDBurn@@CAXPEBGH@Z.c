/*
 * XREFs of ?_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z @ 0x18007DC98
 * Callers:
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x18007D850 (-Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x18012D624 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z @ 0x180279B04 (-_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z.c)
 */

void __fastcall CCDBurn::_HandleBookkeeping(const unsigned __int16 *a1, int a2)
{
  DWORD v3; // edi
  DWORD i; // edx
  HKEY hKey; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 v6[264]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR Name[264]; // [rsp+258h] [rbp+150h] BYREF

  if ( a1 )
  {
    CCDBurn::_UpdateDiscInfo(a1, 0, a2);
  }
  else if ( !RegOpenKeyExW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
               0,
               0x20019u,
               &hKey) )
  {
    v3 = 0;
    for ( i = 0; !RegEnumKeyW(hKey, i, Name, 0x104u); i = v3 )
    {
      if ( (int)StringCchCopyW(v6, 0x104uLL, L"\\\\?\\") >= 0
        && (int)StringCchCatW(v6, 0x104uLL, Name) >= 0
        && (int)StringCchCatW(v6, 0x104uLL, L"\\") >= 0 )
      {
        CCDBurn::_UpdateDiscInfo(v6, 1, a2);
      }
      ++v3;
    }
    RegCloseKey(hKey);
  }
}
