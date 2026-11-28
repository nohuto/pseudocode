/*
 * XREFs of SHGetFileInfoWStub @ 0x180114510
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
