/*
 * XREFs of PackageFullNameFromId @ 0x1800B9980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
LONG __stdcall PackageFullNameFromId(const PACKAGE_ID *packageId, UINT32 *packageFullNameLength, PWSTR packageFullName)
{
  unsigned __int16 *v3; // r9

  return ARI::Internal::PackageFullNameFromId(
           (ARI::Internal *)packageId,
           (const struct PACKAGE_ID *)packageFullNameLength,
           (unsigned int *)packageFullName,
           v3);
}
