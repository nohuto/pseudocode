/*
 * XREFs of ?VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z @ 0x180032BEC
 * Callers:
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180032EEC (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x180034C40 (-MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z.c)
 *     VerifyPackageFullName @ 0x1800B9990 (VerifyPackageFullName.c)
 *     GetPackagePathOnVolume @ 0x1800BA100 (GetPackagePathOnVolume.c)
 * Callees:
 *     ?PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x1800319C0 (-PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

__int64 __fastcall ARI::Internal::VerifyPackageFullName(ARI::Internal *this, const unsigned __int16 *a2)
{
  unsigned __int8 *v3; // [rsp+20h] [rbp-118h] BYREF
  unsigned int v4[60]; // [rsp+30h] [rbp-108h] BYREF

  if ( !this )
    return 87LL;
  LODWORD(v3) = 240;
  return ARI::Internal::PackageIdBasicFromFullName(this, a2, (unsigned int *)&v3, v4);
}
