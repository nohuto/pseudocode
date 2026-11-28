/*
 * XREFs of SHILCreateFromPath @ 0x180234270
 * Callers:
 *     <none>
 * Callees:
 *     ILCreateFromPathEx @ 0x1800BBD98 (ILCreateFromPathEx.c)
 */

HRESULT __stdcall SHILCreateFromPath(PCWSTR pszPath, LPITEMIDLIST *ppidl, DWORD *rgfInOut)
{
  return ILCreateFromPathEx(pszPath, (__int64)ppidl, 2u, ppidl, rgfInOut);
}
