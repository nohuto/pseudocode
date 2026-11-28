/*
 * XREFs of PackageFamilyNameFromFullName @ 0x180002DB0
 * Callers:
 *     RemovePackageFromFamilyXref @ 0x180002700 (RemovePackageFromFamilyXref.c)
 *     AddPackageToFamilyXref @ 0x180002A50 (AddPackageToFamilyXref.c)
 *     CouldMultiUserAppsBehaviorBePossibleForPackage @ 0x18007BD50 (CouldMultiUserAppsBehaviorBePossibleForPackage.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18008763C (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     GetPackageFamilyNameFromProgId @ 0x1800CF3A0 (GetPackageFamilyNameFromProgId.c)
 *     ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800CFB58 (-OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1800D6D34 (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 * Callees:
 *     ?PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x180044CE0 (-PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z.c)
 *     ?PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180046428 (-PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

LONG __stdcall PackageFamilyNameFromFullName(
        PCWSTR packageFullName,
        UINT32 *packageFamilyNameLength,
        PWSTR packageFamilyName)
{
  LONG result; // eax
  unsigned __int16 *v6; // r9
  unsigned __int8 *v7; // [rsp+20h] [rbp-118h] BYREF
  unsigned int v8[60]; // [rsp+30h] [rbp-108h] BYREF

  LODWORD(v7) = 240;
  result = ARI::Internal::PackageIdBasicFromFullName(
             (ARI::Internal *)packageFullName,
             (const unsigned __int16 *)packageFamilyNameLength,
             (unsigned int)&v7,
             v8,
             v7);
  if ( !result )
    return ARI::Internal::PackageFamilyNameFromId(
             (ARI::Internal *)v8,
             (const struct PACKAGE_ID *)packageFamilyNameLength,
             (unsigned int *)packageFamilyName,
             v6);
  return result;
}
