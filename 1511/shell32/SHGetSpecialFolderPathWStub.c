/*
 * XREFs of SHGetSpecialFolderPathWStub @ 0x1800DC4B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SHGetSpecialFolderPathWStub(HWND hwnd, LPWSTR pszPath, int csidl, BOOL fCreate)
{
  return SHGetSpecialFolderPathW(hwnd, pszPath, csidl, fCreate);
}
