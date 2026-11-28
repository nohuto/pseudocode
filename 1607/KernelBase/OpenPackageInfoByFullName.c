/*
 * XREFs of OpenPackageInfoByFullName @ 0x1800069E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall OpenPackageInfoByFullName(
        PCWSTR packageFullName,
        const UINT32 reserved,
        PACKAGE_INFO_REFERENCE *packageInfoReference)
{
  return OpenPackageInfoByFullNameForUser(0LL, packageFullName, reserved, packageInfoReference);
}
