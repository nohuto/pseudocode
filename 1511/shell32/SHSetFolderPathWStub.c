/*
 * XREFs of SHSetFolderPathWStub @ 0x1802888D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHSetFolderPathWStub(int csidl, HANDLE hToken, DWORD dwFlags, LPCWSTR pszPath)
{
  return SHSetFolderPathW(csidl, hToken, dwFlags, pszPath);
}
