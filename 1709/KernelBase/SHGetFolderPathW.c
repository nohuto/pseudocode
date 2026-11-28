/*
 * XREFs of SHGetFolderPathW @ 0x18007E520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHGetFolderPathW(HWND hwnd, int csidl, HANDLE hToken, DWORD dwFlags, LPWSTR pszPath)
{
  *pszPath = 0;
  return -2147467259;
}
