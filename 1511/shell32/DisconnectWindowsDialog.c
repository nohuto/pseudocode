/*
 * XREFs of DisconnectWindowsDialog @ 0x18026B600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DisconnectWindowsDialog(HWND a1)
{
  return CloseWindowsDialog(a1, 3, 0);
}
