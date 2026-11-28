/*
 * XREFs of SHSetFolderPathAStub @ 0x1802888C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHSetFolderPathAStub(int csidl, HANDLE hToken, DWORD dwFlags, LPCSTR pszPath)
{
  return SHSetFolderPathA(csidl, hToken, dwFlags, pszPath);
}
