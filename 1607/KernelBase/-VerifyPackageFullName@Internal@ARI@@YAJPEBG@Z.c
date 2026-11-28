/*
 * XREFs of ?VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z @ 0x180013370
 * Callers:
 *     ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x18000E168 (-MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z.c)
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180010AC4 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     VerifyPackageFullName @ 0x180010CC0 (VerifyPackageFullName.c)
 *     CouldMultiUserAppsBehaviorBePossibleForPackage @ 0x180073180 (CouldMultiUserAppsBehaviorBePossibleForPackage.c)
 *     GetPackagePathOnVolume @ 0x1800BA150 (GetPackagePathOnVolume.c)
 * Callees:
 *     ?PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x180013DD0 (-PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

__int64 __fastcall ARI::Internal::VerifyPackageFullName(ARI::Internal *this, const unsigned __int16 *a2)
{
  unsigned __int8 *v3; // [rsp+20h] [rbp-118h] BYREF
  unsigned int v4[60]; // [rsp+30h] [rbp-108h] BYREF

  if ( !this )
    return 87LL;
  LODWORD(v3) = 240;
  return ARI::Internal::PackageIdBasicFromFullName(this, a2, (unsigned int)&v3, v4, v3);
}
