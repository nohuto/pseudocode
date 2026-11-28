/*
 * XREFs of GetPackageVolumeSisPath @ 0x180057B50
 * Callers:
 *     ?GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z @ 0x180057A54 (-GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z.c)
 *     ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z @ 0x180058484 (-GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z.c)
 *     GetPackagePathOnVolume @ 0x1800D23B0 (GetPackagePathOnVolume.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18003EFD0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18003F2B0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18004FC3C (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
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
    if ( v7 == 234 || !v7 && !a3 )
    {
      *a2 = cbData >> 1;
      return 122;
    }
    if ( v7 == 2 )
      return 1358;
    if ( v7 )
      return v7;
    if ( Type != 1 )
      return 1358;
    v8 = cbData;
    if ( !cbData || (cbData & 1) != 0 )
      return 1358;
    *(_WORD *)&a3[2 * ((unsigned __int64)cbData >> 1) - 2] = 0;
    result = 0;
    *a2 = v8 >> 1;
  }
  return result;
}
