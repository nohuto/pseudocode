/*
 * XREFs of ?VerifyPackageFamilyName@Internal@ARI@@YAJPEBG@Z @ 0x180014404
 * Callers:
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x180005378 (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180014440 (-GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ProductIdFromPackageFamilyName @ 0x1800CA740 (ProductIdFromPackageFamilyName.c)
 *     VerifyPackageFamilyName @ 0x1800CBEA0 (VerifyPackageFamilyName.c)
 * Callees:
 *     ?PackageNameAndPublisherIdFromFamilyName@Internal@ARI@@YAJPEBGPEAIPEAG12@Z @ 0x180019F90 (-PackageNameAndPublisherIdFromFamilyName@Internal@ARI@@YAJPEBGPEAIPEAG12@Z.c)
 */

__int64 __fastcall ARI::Internal::VerifyPackageFamilyName(ARI::Internal *this, const unsigned __int16 *a2)
{
  __int64 result; // rax
  unsigned __int16 *v3; // [rsp+28h] [rbp-10h]
  int v4; // [rsp+40h] [rbp+8h] BYREF
  int v5; // [rsp+48h] [rbp+10h] BYREF

  if ( !this )
    return 87LL;
  v5 = 0;
  v4 = 0;
  result = ARI::Internal::PackageNameAndPublisherIdFromFamilyName(
             this,
             (const unsigned __int16 *)&v5,
             0LL,
             (unsigned __int16 *)&v4,
             0LL,
             v3);
  if ( (_DWORD)result == 122 )
    return 0LL;
  return result;
}
