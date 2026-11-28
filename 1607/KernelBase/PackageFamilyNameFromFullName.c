/*
 * XREFs of PackageFamilyNameFromFullName @ 0x180013590
 * Callers:
 *     CouldMultiUserAppsBehaviorBePossibleForPackage @ 0x180073180 (CouldMultiUserAppsBehaviorBePossibleForPackage.c)
 *     ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800B944C (-OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1800BDBF8 (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 * Callees:
 *     ?PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800133CC (-PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     ?PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x180013DD0 (-PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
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
