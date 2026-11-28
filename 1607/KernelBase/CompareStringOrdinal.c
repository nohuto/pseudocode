/*
 * XREFs of CompareStringOrdinal @ 0x180013CC0
 * Callers:
 *     ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z @ 0x18000B074 (-CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z.c)
 *     ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z @ 0x18000B13C (-CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z.c)
 *     ?ParseApplicationUserModelId@Internal@ARI@@YAJPEBGPEAIPEAG12@Z @ 0x180013690 (-ParseApplicationUserModelId@Internal@ARI@@YAJPEBGPEAIPEAG12@Z.c)
 *     CouldMultiUserAppsBehaviorBePossibleForPackage @ 0x180073180 (CouldMultiUserAppsBehaviorBePossibleForPackage.c)
 *     CompareStringsCaseInsensitive @ 0x1800AD6E0 (CompareStringsCaseInsensitive.c)
 *     MinSortCompareString @ 0x1800ADEE0 (MinSortCompareString.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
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
