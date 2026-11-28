/*
 * XREFs of ?AbortStartup@@YAHXZ @ 0x18042074C
 * Callers:
 *     ?_CreateSavedWindows@CDesktopBrowser@@KAXXZ @ 0x18008D438 (-_CreateSavedWindows@CDesktopBrowser@@KAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 AbortStartup(void)
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( dword_1805F5128 )
    return 1LL;
  if ( GetSystemMetrics(67) || GetAsyncKeyState(17) < 0 || GetAsyncKeyState(16) < 0 )
    v0 = 1;
  dword_1805F5128 = v0;
  return v0;
}
