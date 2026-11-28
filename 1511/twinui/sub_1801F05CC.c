/*
 * XREFs of sub_1801F05CC @ 0x1801F05CC
 * Callers:
 *     sub_1801EFF30 @ 0x1801EFF30 (sub_1801EFF30.c)
 *     sub_1801F0114 @ 0x1801F0114 (sub_1801F0114.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

bool sub_1801F05CC()
{
  char v0; // bl
  UINT32 count; // [rsp+30h] [rbp-D0h] BYREF
  int v3; // [rsp+34h] [rbp-CCh] BYREF
  UINT32 bufferLength; // [rsp+38h] [rbp-C8h] BYREF
  PackageOrigin origin; // [rsp+3Ch] [rbp-C4h] BYREF
  PWSTR packageFullNames; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR buffer[128]; // [rsp+50h] [rbp-B0h] BYREF

  count = 1;
  bufferLength = 128;
  v0 = 0;
  if ( !GetPackagesByPackageFamily(
          L"Microsoft.WindowsStore_8wekyb3d8bbwe",
          &count,
          &packageFullNames,
          &bufferLength,
          buffer)
    && count == 1 )
  {
    origin = PackageOrigin_Unknown;
    v3 = 0;
    if ( !GetStagedPackageOrigin(packageFullNames, &origin)
      && !(unsigned int)GetEffectivePackageStatusForUser(0LL, packageFullNames, &v3) )
    {
      return (v3 & 0x39F) == 0;
    }
  }
  return v0;
}
