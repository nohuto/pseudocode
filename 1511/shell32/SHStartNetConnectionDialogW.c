/*
 * XREFs of SHStartNetConnectionDialogW @ 0x1802838C0
 * Callers:
 *     SHStartNetConnectionDialogA @ 0x180283840 (SHStartNetConnectionDialogA.c)
 *     ?_ItemDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180331C40 (-_ItemDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHStartNetConnectionDialogW(HWND hwnd, LPCWSTR pszRemoteName, DWORD dwType)
{
  HWND v4; // rdx

  v4 = hwnd;
  LOBYTE(hwnd) = 1;
  return sub_180283110(hwnd, (__int64)v4, dwType, (char *)pszRemoteName);
}
