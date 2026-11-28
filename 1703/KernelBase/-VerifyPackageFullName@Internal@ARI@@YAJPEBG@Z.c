/*
 * XREFs of ?VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z @ 0x1800199E4
 * Callers:
 *     ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x180014970 (-MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z.c)
 *     VerifyPackageFullName @ 0x1800172C0 (VerifyPackageFullName.c)
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180017384 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     AddExtensionProgId @ 0x180074040 (AddExtensionProgId.c)
 *     CouldMultiUserAppsBehaviorBePossibleForPackage @ 0x180075E20 (CouldMultiUserAppsBehaviorBePossibleForPackage.c)
 *     EnumerateExtensionNames @ 0x1800781D0 (EnumerateExtensionNames.c)
 *     SetExtensionProperty @ 0x180078360 (SetExtensionProperty.c)
 *     GetExtensionProperty @ 0x1800784C0 (GetExtensionProperty.c)
 *     RemoveExtensionProgIds @ 0x18007CB80 (RemoveExtensionProgIds.c)
 *     GetExtensionApplicationUserModelId @ 0x1800CB270 (GetExtensionApplicationUserModelId.c)
 *     GetExtensionProperty2 @ 0x1800CB890 (GetExtensionProperty2.c)
 *     GetPackagePathOnVolume @ 0x1800CCBD0 (GetPackagePathOnVolume.c)
 * Callees:
 *     ?PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x18001A770 (-PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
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
