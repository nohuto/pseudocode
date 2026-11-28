/*
 * XREFs of GetPackagesByPackageFamily @ 0x18000F2B0
 * Callers:
 *     <none>
 * Callees:
 *     FindPackagesByPackageFamily @ 0x180010D90 (FindPackagesByPackageFamily.c)
 */

LONG __stdcall GetPackagesByPackageFamily(
        PCWSTR packageFamilyName,
        UINT32 *count,
        PWSTR *packageFullNames,
        UINT32 *bufferLength,
        WCHAR *buffer)
{
  return FindPackagesByPackageFamily(packageFamilyName, 0x30u, count, packageFullNames, bufferLength, buffer, 0LL);
}
