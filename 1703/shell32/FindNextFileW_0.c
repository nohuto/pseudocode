/*
 * XREFs of FindNextFileW_0 @ 0x180109120
 * Callers:
 *     ?DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z @ 0x1804AE850 (-DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall FindNextFileW_0(HANDLE hFindFile, LPWIN32_FIND_DATAW lpFindFileData)
{
  return FindNextFileW(hFindFile, lpFindFileData);
}
