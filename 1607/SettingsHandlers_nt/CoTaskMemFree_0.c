/*
 * XREFs of CoTaskMemFree_0 @ 0x180019C26
 * Callers:
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x18027C380 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 *     DecodeRelativePath @ 0x18027CA58 (DecodeRelativePath.c)
 *     ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z @ 0x18027D974 (-SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z.c)
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x18027EAC0 (-SHIsAccountGuest@@YAHPEBG@Z.c)
 *     ?GenerateSortKey@@YAJPEBGPEAPEAEPEAK@Z @ 0x1802C76D4 (-GenerateSortKey@@YAJPEBGPEAPEAEPEAK@Z.c)
 *     ?CombinePaths@@YAJPEBG0PEAPEAG@Z @ 0x1802C7948 (-CombinePaths@@YAJPEBG0PEAPEAG@Z.c)
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x1802C7AB4 (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 *     ?_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z @ 0x1802C7D44 (-_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z.c)
 *     ?_CreatePackageInfo@@YAJPEBGPEAPEAE@Z @ 0x1802C7FC0 (-_CreatePackageInfo@@YAJPEBGPEAPEAE@Z.c)
 *     ?_GetImageResourceQualifiers@@YAXPEAUIResourceCandidate@@PEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x1802C81B0 (-_GetImageResourceQualifiers@@YAXPEAUIResourceCandidate@@PEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 *     ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z @ 0x1802C8308 (-_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall CoTaskMemFree_0(LPVOID pv)
{
  CoTaskMemFree(pv);
}
