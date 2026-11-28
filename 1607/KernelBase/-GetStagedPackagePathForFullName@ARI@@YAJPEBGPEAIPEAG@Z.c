/*
 * XREFs of ?GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18000F698
 * Callers:
 *     GetStagedPackagePathByFullName @ 0x18000F670 (GetStagedPackagePathByFullName.c)
 * Callees:
 *     ?GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18000CD20 (-GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x18000E168 (-MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800107E0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013040 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RegOpenKeyExInternalW @ 0x18002D280 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002D5E0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

ULONG __fastcall ARI::GetStagedPackagePathForFullName(ARI *this, HKEY a2, unsigned int *a3, unsigned __int16 *a4)
{
  NTSTATUS v7; // eax
  unsigned int v8; // eax
  const unsigned __int16 *v9; // r8
  unsigned __int16 *v10; // r9
  LSTATUS v11; // ebx
  DWORD cbData; // [rsp+30h] [rbp-D0h] BYREF
  DWORD Type; // [rsp+34h] [rbp-CCh] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR SourceString[240]; // [rsp+40h] [rbp-C0h] BYREF

  RtlStringCchCopyW(
    SourceString,
    0xEEuLL,
    L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\PackageRepository\\Packages\\");
  v7 = RtlStringCchCatW(SourceString, 0xEEuLL, (const unsigned __int16 *)this);
  if ( v7 < 0 )
    return RtlNtStatusToDosErrorNoTeb(v7);
  v8 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, SourceString, (__int64)&hKey, 0LL);
  if ( v8 )
  {
    if ( v8 == 2 )
      return ARI::GetPackagePathForFullName(this, a2, a3, v10);
    else
      return ARI::Registry::MapErrorForInvalidPackageFullName((ARI::Registry *)v8, this, v9);
  }
  else
  {
    cbData = 2 * *(_DWORD *)a2;
    v11 = RegQueryValueExW(hKey, L"Path", 0LL, &Type, (LPBYTE)a3, &cbData);
    RegCloseKey(hKey);
    if ( v11 != 234 && (v11 || a3) )
    {
      if ( v11 == 2 )
      {
        return 15701;
      }
      else if ( v11 )
      {
        return v11;
      }
      else if ( Type == 1 && cbData && (cbData & 1) == 0 )
      {
        *(_DWORD *)a2 = cbData >> 1;
        return 0;
      }
      else
      {
        return 1358;
      }
    }
    else
    {
      *(_DWORD *)a2 = cbData >> 1;
      return 122;
    }
  }
}
