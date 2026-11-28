/*
 * XREFs of ?PWSManagerLowLevelMouseHook@CPenWorkspaceExperienceManager@@CA_JH_K_J@Z @ 0x180274260
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseCortanaIfNeeded@CPenWorkspaceExperienceManager@@CAJPEAUHWND__@@@Z @ 0x180270B20 (-CloseCortanaIfNeeded@CPenWorkspaceExperienceManager@@CAJPEAUHWND__@@@Z.c)
 */

LRESULT __fastcall CPenWorkspaceExperienceManager::PWSManagerLowLevelMouseHook(int nCode, WPARAM wParam, LPARAM lParam)
{
  HWND v6; // rax
  tagPOINT pt; // [rsp+48h] [rbp+20h] BYREF

  if ( `anonymous namespace'::g_pwsExperienceManager
    && `anonymous namespace'::g_pwsExperienceManager->_cortanaShown
    && (wParam == 517 || wParam == 514) )
  {
    GetCursorPos(&pt);
    v6 = WindowFromPoint(pt);
    if ( v6 )
      CPenWorkspaceExperienceManager::CloseCortanaIfNeeded(v6);
  }
  return CallNextHookEx(`anonymous namespace'::g_mouseHook, nCode, wParam, lParam);
}
