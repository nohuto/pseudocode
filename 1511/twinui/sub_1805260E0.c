/*
 * XREFs of sub_1805260E0 @ 0x1805260E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 sub_1805260E0()
{
  HWND ShellWindow; // rax
  BOOL v1; // eax
  unsigned int v2; // ecx

  ShellWindow = GetShellWindow();
  v1 = SetForegroundWindow(ShellWindow);
  v2 = 0;
  if ( !v1 )
    return (unsigned int)sub_1800B1F90();
  return v2;
}
