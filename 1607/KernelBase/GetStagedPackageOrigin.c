/*
 * XREFs of GetStagedPackageOrigin @ 0x180020D40
 * Callers:
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180009D24 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18001EC88 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 * Callees:
 *     ?Win32FromResult@@YAKJ@Z @ 0x180020DB0 (-Win32FromResult@@YAKJ@Z.c)
 *     ?ConvertSignatureOriginToPackageOrigin@Common@@YA?AW4PackageOrigin@@K@Z @ 0x180020DCC (-ConvertSignatureOriginToPackageOrigin@Common@@YA-AW4PackageOrigin@@K@Z.c)
 *     ?GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z @ 0x180020E2C (-GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z.c)
 */

LONG __stdcall GetStagedPackageOrigin(PCWSTR packageFullName, PackageOrigin *origin)
{
  enum _tagWS_APPX_SIGNATURE_ORIGIN *v2; // r8
  enum PackageOrigin v3; // ebx
  unsigned int v5; // edx
  int PackageSignatureOriginFromRegistry; // esi
  LONG result; // eax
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
  result = Win32FromResult(PackageSignatureOriginFromRegistry);
  *origin = v3;
  if ( result == 2 )
    return 4400;
  return result;
}
