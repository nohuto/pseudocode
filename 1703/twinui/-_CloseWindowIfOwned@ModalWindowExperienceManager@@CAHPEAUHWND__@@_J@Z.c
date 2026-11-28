/*
 * XREFs of ?_CloseWindowIfOwned@ModalWindowExperienceManager@@CAHPEAUHWND__@@_J@Z @ 0x180309A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ModalWindowExperienceManager::_CloseWindowIfOwned(HWND hwnd, HWND__ *lParam)
{
  if ( GetAncestor(hwnd, 3u) == lParam && hwnd != lParam )
    PostMessageW(hwnd, 0x10u, 0LL, 0LL);
  return 1LL;
}
