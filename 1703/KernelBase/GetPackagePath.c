/*
 * XREFs of GetPackagePath @ 0x1800CC820
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180014060 (-GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18006DBFC (-PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

LONG __stdcall GetPackagePath(const PACKAGE_ID *packageId, const UINT32 reserved, UINT32 *pathLength, PWSTR path)
{
  LONG result; // eax
  unsigned __int16 *v7; // r9
  struct PACKAGE_ID v8; // [rsp+20h] [rbp-128h] BYREF

  if ( !packageId || !pathLength || *pathLength && !path )
    return 87;
  v8.reserved = 128;
  result = ARI::Internal::PackageFullNameFromId((ARI::Internal *)packageId, &v8, (unsigned int *)&v8.name, path);
  if ( !result )
    return ARI::GetPackagePathForFullName((ARI *)&v8.name, (HKEY)pathLength, (unsigned int *)path, v7);
  return result;
}
