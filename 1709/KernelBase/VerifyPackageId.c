/*
 * XREFs of VerifyPackageId @ 0x1800D1760
 * Callers:
 *     <none>
 * Callees:
 *     ?PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800762B8 (-PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

LONG __stdcall VerifyPackageId(const PACKAGE_ID *packageId)
{
  unsigned __int16 *v1; // r9
  PACKAGE_ID v3; // [rsp+20h] [rbp-128h] BYREF

  if ( !packageId )
    return 87;
  v3.reserved = 128;
  return ARI::Internal::PackageFullNameFromId((ARI::Internal *)packageId, &v3, (unsigned int *)&v3.name, v1);
}
