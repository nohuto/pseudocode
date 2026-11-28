/*
 * XREFs of RestartDialog @ 0x18021BE70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall RestartDialog(HWND hwnd, PCWSTR pszPrompt, DWORD dwReturn)
{
  return RestartDialogEx(hwnd, pszPrompt, dwReturn, 0);
}
