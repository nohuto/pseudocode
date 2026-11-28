/*
 * XREFs of SHELL32_SHStartNetConnectionDialogW @ 0x18030CB10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHELL32_SHStartNetConnectionDialogW(HWND hwnd, LPCWSTR pszRemoteName, DWORD dwType)
{
  return SHStartNetConnectionDialogW(hwnd, pszRemoteName, dwType);
}
