/*
 * XREFs of LoadLibraryExW @ 0x18014B230
 * Callers:
 *     sub_180548BDC @ 0x180548BDC (sub_180548BDC.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HMODULE __stdcall LoadLibraryExW(LPCWSTR lpLibFileName, HANDLE hFile, DWORD dwFlags)
{
  return __imp_LoadLibraryExW(lpLibFileName, hFile, dwFlags);
}
