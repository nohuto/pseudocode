/*
 * XREFs of SHCreateDirectoryStub @ 0x1801EB620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall SHCreateDirectoryStub(HWND hwnd, PCWSTR pszPath)
{
  return STORAGE_SHCreateDirectory(hwnd, pszPath);
}
