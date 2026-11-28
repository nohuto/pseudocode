/*
 * XREFs of CompareStringOrdinal @ 0x180044C80
 * Callers:
 *     RemoveExtensionProgIds @ 0x180008820 (RemoveExtensionProgIds.c)
 *     VerifyExtension @ 0x1800097B4 (VerifyExtension.c)
 *     GetNormalizedExtensionCategory @ 0x180009864 (GetNormalizedExtensionCategory.c)
 *     ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z @ 0x180044A60 (-CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x18004D210 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z @ 0x18004EECC (-CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z.c)
 *     CouldMultiUserAppsBehaviorBePossibleForPackage @ 0x18007BD50 (CouldMultiUserAppsBehaviorBePossibleForPackage.c)
 *     GetGeoInfoFromRegionName @ 0x1800C31DC (GetGeoInfoFromRegionName.c)
 *     MinSortCompareString @ 0x1800C3B50 (MinSortCompareString.c)
 *     ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z @ 0x1800CFFDC (-IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z.c)
 *     GetExtensionApplicationUserModelId @ 0x1800D0B20 (GetExtensionApplicationUserModelId.c)
 * Callees:
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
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
