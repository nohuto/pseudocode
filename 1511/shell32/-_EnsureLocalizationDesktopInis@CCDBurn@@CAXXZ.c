/*
 * XREFs of ?_EnsureLocalizationDesktopInis@CCDBurn@@CAXXZ @ 0x1800CAA58
 * Callers:
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x1800CA5C0 (-Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CreateLocalizationDesktopIni@CCDBurn@@CAJPEBG@Z @ 0x180230248 (-_CreateLocalizationDesktopIni@CCDBurn@@CAJPEBG@Z.c)
 */

void CCDBurn::_EnsureLocalizationDesktopInis(void)
{
  DWORD v0; // ebx
  DWORD i; // edx
  HANDLE FileW; // rax
  HKEY hKey; // [rsp+48h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-B8h] BYREF
  DWORD pcbData[4]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR pvData[264]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR pszSubKey[264]; // [rsp+278h] [rbp+170h] BYREF

  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
          0,
          0x20019u,
          &hKey) )
  {
    if ( !RegOpenKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\StagingInfo",
            0,
            0x20019u,
            &hkey) )
    {
      v0 = 0;
      for ( i = 0; !RegEnumKeyW(hKey, i, pszSubKey, 0x104u); i = v0 )
      {
        pvData[0] = 0;
        pcbData[0] = 260;
        if ( !SHGetValueW(hkey, pszSubKey, L"StagingPath", 0LL, pvData, pcbData)
          && PathCchAppend(pvData, 0x104uLL, L"desktop.ini") >= 0 )
        {
          FileW = CreateFileW(pvData, 0x80000000, 0, 0LL, 3u, 6u, 0LL);
          if ( FileW == (HANDLE)-1LL )
          {
            if ( PathRemoveFileSpecW(pvData) )
              CCDBurn::_CreateLocalizationDesktopIni(pvData);
          }
          else
          {
            CloseHandle(FileW);
          }
        }
        ++v0;
      }
      RegCloseKey(hkey);
    }
    RegCloseKey(hKey);
  }
}
