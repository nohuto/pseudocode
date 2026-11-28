/*
 * XREFs of GetPackageVolumeSisPath @ 0x18003A790
 * Callers:
 *     ?GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z @ 0x18003A69C (-GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z.c)
 *     ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z @ 0x18003AF8C (-GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z.c)
 *     GetPackagePathOnVolume @ 0x1800BA100 (GetPackagePathOnVolume.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18001F380 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18001F640 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18002D2BC (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

LSTATUS __fastcall GetPackageVolumeSisPath(unsigned int a1, DWORD *a2, BYTE *a3)
{
  LSTATUS result; // eax
  LSTATUS v7; // ebx
  DWORD v8; // ecx
  DWORD cbData; // [rsp+30h] [rbp-D8h] BYREF
  DWORD Type; // [rsp+34h] [rbp-D4h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-D0h] BYREF
  wchar_t Buffer[80]; // [rsp+40h] [rbp-C8h] BYREF

  if ( !a2 || *a2 && !a3 )
    return 87;
  RtlStringCchPrintfW(Buffer, 73LL, L"Software\\Microsoft\\Windows\\CurrentVersion\\AppX\\PackageVolumes\\%u", a1);
  result = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, Buffer, 0, 0x20119u, &hKey, 0LL);
  if ( result )
  {
    if ( result == 2 )
    {
      result = 1168;
      if ( a1 == 1 )
        return 1358;
    }
  }
  else
  {
    cbData = 2 * *a2;
    v7 = RegQueryValueExW(hKey, L"SisPath", 0LL, &Type, a3, &cbData);
    RegCloseKey(hKey);
    if ( v7 != 234 && (v7 || a3) )
    {
      if ( v7 != 2 )
      {
        if ( v7 )
          return v7;
        if ( Type == 1 )
        {
          v8 = cbData;
          if ( cbData )
          {
            if ( (cbData & 1) == 0 )
            {
              *(_WORD *)&a3[2 * ((unsigned __int64)cbData >> 1) - 2] = 0;
              result = 0;
              *a2 = v8 >> 1;
              return result;
            }
          }
        }
      }
      return 1358;
    }
    *a2 = cbData >> 1;
    return 122;
  }
  return result;
}
