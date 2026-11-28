/*
 * XREFs of ?VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z @ 0x1800510F8
 * Callers:
 *     RemoveExtensionProgIds @ 0x180008820 (RemoveExtensionProgIds.c)
 *     AddExtensionProgId @ 0x180008D80 (AddExtensionProgId.c)
 *     SetExtensionProperty @ 0x180009070 (SetExtensionProperty.c)
 *     GetExtensionProperty @ 0x180009370 (GetExtensionProperty.c)
 *     EnumerateExtensionNames @ 0x180009500 (EnumerateExtensionNames.c)
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180050FE8 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     VerifyPackageFullName @ 0x1800510F0 (VerifyPackageFullName.c)
 *     ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x180052D08 (-MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z.c)
 *     CouldMultiUserAppsBehaviorBePossibleForPackage @ 0x18007BD50 (CouldMultiUserAppsBehaviorBePossibleForPackage.c)
 *     GetExtensionApplicationUserModelId @ 0x1800D0B20 (GetExtensionApplicationUserModelId.c)
 *     GetExtensionProperty2 @ 0x1800D1140 (GetExtensionProperty2.c)
 *     GetPackagePathOnVolume @ 0x1800D23B0 (GetPackagePathOnVolume.c)
 * Callees:
 *     ?PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x180044CE0 (-PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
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
