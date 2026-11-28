/*
 * XREFs of CompareStringOrdinal @ 0x18001A380
 * Callers:
 *     ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z @ 0x180012448 (-CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z.c)
 *     ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z @ 0x180013EE0 (-CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z.c)
 *     CouldMultiUserAppsBehaviorBePossibleForPackage @ 0x180075E20 (CouldMultiUserAppsBehaviorBePossibleForPackage.c)
 *     VerifyExtension @ 0x180078788 (VerifyExtension.c)
 *     GetNormalizedExtensionCategory @ 0x1800788E4 (GetNormalizedExtensionCategory.c)
 *     RemoveExtensionProgIds @ 0x18007CB80 (RemoveExtensionProgIds.c)
 *     MinSortCompareString @ 0x1800C0DA0 (MinSortCompareString.c)
 *     ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z @ 0x1800CA79C (-IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z.c)
 *     GetExtensionApplicationUserModelId @ 0x1800CB270 (GetExtensionApplicationUserModelId.c)
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 */

int __stdcall CompareStringOrdinal(LPCWCH lpString1, int cchCount1, LPCWCH lpString2, int cchCount2, BOOL bIgnoreCase)
{
  if ( (unsigned int)bIgnoreCase > 1 || !lpString1 || !lpString2 )
    goto LABEL_10;
  if ( cchCount1 >= 0 || cchCount2 >= 0 )
    return CompareStringOrdinalCounted(lpString1, cchCount1, lpString2, cchCount2, bIgnoreCase);
  if ( cchCount1 == -1 && cchCount2 == -1 )
    return CompareStringOrdinalNullTerminated(lpString1, (int)lpString2, (LPCWCH)bIgnoreCase, -1, bIgnoreCase);
LABEL_10:
  SetLastError_0(0x57u);
  return 0;
}
