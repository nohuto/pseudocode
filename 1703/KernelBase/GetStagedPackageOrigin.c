/*
 * XREFs of GetStagedPackageOrigin @ 0x18001C980
 * Callers:
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x180011408 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180012930 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 * Callees:
 *     ?GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z @ 0x18001C9F8 (-GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z.c)
 *     ?ConvertSignatureOriginToPackageOrigin@Common@@YA?AW4PackageOrigin@@K@Z @ 0x18001E570 (-ConvertSignatureOriginToPackageOrigin@Common@@YA-AW4PackageOrigin@@K@Z.c)
 */

LONG __stdcall GetStagedPackageOrigin(PCWSTR packageFullName, PackageOrigin *origin)
{
  enum _tagWS_APPX_SIGNATURE_ORIGIN *v2; // r8
  enum PackageOrigin v3; // edi
  unsigned int v5; // edx
  LONG PackageSignatureOriginFromRegistry; // ebx
  Common *v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = PackageOrigin_Unknown;
  if ( !packageFullName || !origin )
    return 87;
  LODWORD(v8) = 0;
  PackageSignatureOriginFromRegistry = Common::GetPackageSignatureOriginFromRegistry(
                                         (Common *)packageFullName,
                                         (const unsigned __int16 *)&v8,
                                         v2);
  if ( PackageSignatureOriginFromRegistry >= 0 )
    v3 = Common::ConvertSignatureOriginToPackageOrigin((Common *)(unsigned int)v8, v5);
  if ( (PackageSignatureOriginFromRegistry & 0x1FFF0000) == 0x70000 )
    PackageSignatureOriginFromRegistry = (unsigned __int16)PackageSignatureOriginFromRegistry;
  *origin = v3;
  if ( PackageSignatureOriginFromRegistry == 2 )
    return 4400;
  return PackageSignatureOriginFromRegistry;
}
