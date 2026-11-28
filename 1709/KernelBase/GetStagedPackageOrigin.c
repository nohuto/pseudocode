/*
 * XREFs of GetStagedPackageOrigin @ 0x18004F710
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800567F0 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x180057234 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 * Callees:
 *     ?GetPackageOriginFromRegistry@Common@@YAJPEBGPEAW4PackageOrigin@@@Z @ 0x18004F648 (-GetPackageOriginFromRegistry@Common@@YAJPEBGPEAW4PackageOrigin@@@Z.c)
 */

LONG __stdcall GetStagedPackageOrigin(PCWSTR packageFullName, PackageOrigin *origin)
{
  enum PackageOrigin *v2; // r8
  unsigned int v3; // r9d
  LONG PackageOriginFromRegistry; // r8d
  PackageOrigin v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = PackageOrigin_Unknown;
  if ( !packageFullName || !origin )
    return 87;
  PackageOriginFromRegistry = Common::GetPackageOriginFromRegistry(
                                (Common *)packageFullName,
                                (unsigned __int16 *)&v7,
                                v2,
                                v3);
  if ( (PackageOriginFromRegistry & 0x1FFF0000) == 0x70000 )
    PackageOriginFromRegistry = (unsigned __int16)PackageOriginFromRegistry;
  *origin = v7;
  if ( PackageOriginFromRegistry == 2 )
    return 4400;
  return PackageOriginFromRegistry;
}
