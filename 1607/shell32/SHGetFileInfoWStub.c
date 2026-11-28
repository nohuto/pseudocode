/*
 * XREFs of SHGetFileInfoWStub @ 0x18014CB30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD_PTR __stdcall SHGetFileInfoWStub(
        LPCWSTR pszPath,
        DWORD dwFileAttributes,
        SHFILEINFOW *psfi,
        UINT cbFileInfo,
        UINT uFlags)
{
  return SHGetFileInfoW_0(pszPath, dwFileAttributes, psfi, cbFileInfo, uFlags);
}
