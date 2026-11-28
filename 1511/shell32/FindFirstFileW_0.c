/*
 * XREFs of FindFirstFileW_0 @ 0x180166D52
 * Callers:
 *     ?FindFirstFileW@Remover@?A0x53f96602@@SAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x18055D230 (-FindFirstFileW@Remover@-A0x53f96602@@SAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x18055D7B0 (-DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall FindFirstFileW_0(LPCWSTR lpFileName, LPWIN32_FIND_DATAW lpFindFileData)
{
  return FindFirstFileW(lpFileName, lpFindFileData);
}
