/*
 * XREFs of SHSetFolderPathWStub @ 0x18021F310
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
