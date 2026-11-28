/*
 * XREFs of ?CloseWindow_Callback@@YAHPEAUHWND__@@_J@Z @ 0x1804A8350
 * Callers:
 *     <none>
 * Callees:
 *     ?FindBrowserWindow_Callback@@YAHPEAUHWND__@@_J@Z @ 0x1804A83A0 (-FindBrowserWindow_Callback@@YAHPEAUHWND__@@_J@Z.c)
 */

__int64 __fastcall CloseWindow_Callback(HWND a1)
{
  if ( !FindBrowserWindow_Callback(a1, 0LL) )
    PostMessageW(a1, 0x10u, 0LL, 0LL);
  return 1LL;
}
