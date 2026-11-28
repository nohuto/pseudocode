/*
 * XREFs of TestHook_SimpleShellMessageBox @ 0x1802E91F0
 * Callers:
 *     ReportNavigationRestriction @ 0x1802E9040 (ReportNavigationRestriction.c)
 * Callees:
 *     <none>
 */

int __fastcall TestHook_SimpleShellMessageBox(HWND hWnd, LPCWSTR lpcText, LPCWSTR lpcTitle, UINT fuStyle)
{
  return ShellMessageBoxW(0LL, hWnd, lpcText, lpcTitle, fuStyle);
}
