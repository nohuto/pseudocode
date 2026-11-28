/*
 * XREFs of ?_IsStagingPathOK@CCDBurn@@CAHPEBG0@Z @ 0x1802762B0
 * Callers:
 *     ?_EnsureStagingFolder@CCDBurn@@CAHHPEBGPEAGK@Z @ 0x1802723CC (-_EnsureStagingFolder@CCDBurn@@CAHHPEBGPEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?RemoveVolumeNameBackslash@@YAXPEAG@Z @ 0x18026E504 (-RemoveVolumeNameBackslash@@YAXPEAG@Z.c)
 */

__int64 __fastcall CCDBurn::_IsStagingPathOK(LPCWCH lpString2, char *a2)
{
  const WCHAR *FileNameW; // r14
  unsigned int v4; // ebx
  DWORD v5; // edi
  HKEY hKey; // [rsp+38h] [rbp-D0h] BYREF
  DWORD pcbData; // [rsp+40h] [rbp-C8h] BYREF
  int pvData; // [rsp+44h] [rbp-C4h] BYREF
  WCHAR pszPath[264]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR Name[264]; // [rsp+258h] [rbp+150h] BYREF
  WCHAR String1[264]; // [rsp+468h] [rbp+360h] BYREF

  pszPath[0] = 0;
  StringCchCopyW((char *)pszPath, 260LL, a2);
  RemoveVolumeNameBackslash(pszPath);
  FileNameW = PathFindFileNameW(pszPath);
  v4 = 1;
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\StagingInfo",
          0,
          0x20019u,
          &hKey) )
  {
    v5 = 0;
    do
    {
      if ( RegEnumKeyW(hKey, v5, Name, 0x104u) )
        break;
      pcbData = 4;
      if ( !SHGetValueW(hKey, Name, L"Active", 0LL, &pvData, &pcbData) )
      {
        if ( pvData )
        {
          String1[0] = 0;
          pcbData = 520;
          if ( !SHGetValueW(hKey, Name, L"StagingPath", 0LL, String1, &pcbData) )
          {
            if ( CompareStringOrdinal(String1, -1, lpString2, -1, 1) != 2
              || (v4 = 0, CompareStringOrdinal(Name, -1, FileNameW, -1, 1) == 2) )
            {
              v4 = 1;
            }
          }
        }
      }
      ++v5;
    }
    while ( v4 );
    RegCloseKey(hKey);
  }
  return v4;
}
