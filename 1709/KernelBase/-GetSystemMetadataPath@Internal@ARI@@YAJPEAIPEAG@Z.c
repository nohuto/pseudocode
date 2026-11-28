/*
 * XREFs of ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x18005114C
 * Callers:
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180050FE8 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180052BDC (-GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     GetSystemMetadataPath @ 0x1800D2560 (GetSystemMetadataPath.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18003EFD0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18003F2B0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 */

__int64 __fastcall ARI::Internal::GetSystemMetadataPath(ARI::Internal *this, BYTE *a2, unsigned __int16 *a3)
{
  unsigned int v5; // ecx
  unsigned int v6; // ebx
  DWORD v7; // ecx
  __int64 result; // rax
  DWORD cbData; // [rsp+50h] [rbp+8h] BYREF
  DWORD Type; // [rsp+60h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+20h] BYREF

  if ( !this || *(_DWORD *)this && !a2 )
    return 87LL;
  v5 = RegOpenKeyExInternalW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\AppX",
         0,
         0x20119u,
         &hKey,
         0LL);
  if ( v5 )
  {
    if ( v5 == 2 )
      return 1358;
    return v5;
  }
  else
  {
    cbData = 2 * *(_DWORD *)this;
    v6 = RegQueryValueExW(hKey, L"PackageRepositoryRoot", 0LL, &Type, a2, &cbData);
    RegCloseKey(hKey);
    if ( v6 == 234 || !v6 && !a2 )
    {
      *(_DWORD *)this = cbData >> 1;
      return 122LL;
    }
    if ( v6 == 2 )
      return 1358LL;
    if ( !v6 )
    {
      if ( Type == 1 )
      {
        v7 = cbData;
        if ( cbData )
        {
          if ( (cbData & 1) == 0 )
          {
            *(_WORD *)&a2[2 * ((unsigned __int64)cbData >> 1) - 2] = 0;
            result = 0LL;
            *(_DWORD *)this = v7 >> 1;
            return result;
          }
        }
      }
      return 1358LL;
    }
    return v6;
  }
}
