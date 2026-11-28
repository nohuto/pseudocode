/*
 * XREFs of FindFirstFileW_0 @ 0x1801A4142
 * Callers:
 *     _anonymous_namespace_::Remover::FindFirstFileW @ 0x18052B9C0 (_anonymous_namespace_--Remover--FindFirstFileW.c)
 *     ?DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x18052BF30 (-DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall FindFirstFileW_0(LPCWSTR lpFileName, LPWIN32_FIND_DATAW lpFindFileData)
{
  return FindFirstFileW(lpFileName, lpFindFileData);
}
