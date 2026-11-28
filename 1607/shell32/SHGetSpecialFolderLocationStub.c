/*
 * XREFs of SHGetSpecialFolderLocationStub @ 0x180092860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetSpecialFolderLocationStub(HWND hwnd, int csidl, LPITEMIDLIST *ppidl)
{
  return SHGetSpecialFolderLocation(hwnd, csidl, ppidl);
}
