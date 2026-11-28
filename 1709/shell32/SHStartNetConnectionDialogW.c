/*
 * XREFs of SHStartNetConnectionDialogW @ 0x18026AC30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHStartNetConnectionDialogW(HWND hwnd, LPCWSTR pszRemoteName, DWORD dwType)
{
  HWND v4; // rdx

  v4 = hwnd;
  LOBYTE(hwnd) = 1;
  return StartNetConnectDisconnectDialog(hwnd, (__int64)v4, dwType, (char *)pszRemoteName);
}
