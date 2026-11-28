/*
 * XREFs of PackageFamilyNameFromFullName @ 0x180019AC0
 * Callers:
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18001BEF4 (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     CouldMultiUserAppsBehaviorBePossibleForPackage @ 0x180075E20 (CouldMultiUserAppsBehaviorBePossibleForPackage.c)
 *     RemovePackageFromFamilyXref @ 0x18007F9E0 (RemovePackageFromFamilyXref.c)
 *     AddPackageToFamilyXref @ 0x18007FC90 (AddPackageToFamilyXref.c)
 *     GetPackageFamilyNameFromProgId @ 0x1800C9B60 (GetPackageFamilyNameFromProgId.c)
 *     ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800CA2F8 (-OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1800CFFF8 (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 * Callees:
 *     ?PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18001A3E0 (-PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     ?PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x18001A770 (-PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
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
