/*
 * XREFs of SHELL32_SHGetUserNameW @ 0x180197790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SHELL32_SHGetUserNameW(LPWSTR lpBuffer, LPDWORD pcbBuffer)
{
  return GetUserNameW(lpBuffer, pcbBuffer);
}
