/*
 * XREFs of QueryFullProcessImageNameW @ 0x18014BFCE
 * Callers:
 *     sub_18054FDE8 @ 0x18054FDE8 (sub_18054FDE8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall QueryFullProcessImageNameW(HANDLE hProcess, DWORD dwFlags, LPWSTR lpExeName, PDWORD lpdwSize)
{
  return __imp_QueryFullProcessImageNameW(hProcess, dwFlags, lpExeName, lpdwSize);
}
