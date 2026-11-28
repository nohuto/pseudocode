/*
 * XREFs of ?s_LauncherDesktopSwitchEventProc@XamlLauncher@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x1801A6020
 * Callers:
 *     <none>
 * Callees:
 *     ?HasLoginCompleted@PerSessionState@@YA_NXZ @ 0x1801A6094 (-HasLoginCompleted@PerSessionState@@YA_NXZ.c)
 *     ?IsCurrentThreadOnInputDesktop@PerSessionState@@YA_NXZ @ 0x1801A611C (-IsCurrentThreadOnInputDesktop@PerSessionState@@YA_NXZ.c)
 */

void __fastcall XamlLauncher::s_LauncherDesktopSwitchEventProc(PerSessionState *a1, int a2, HWND a3)
{
  PerSessionState *v4; // rcx
  HANDLE EventW; // rax

  if ( a2 == 32
    && PerSessionState::IsCurrentThreadOnInputDesktop(a1)
    && PerSessionState::HasLoginCompleted(v4)
    && XamlLauncher::s_pLauncher )
  {
    if ( !CLauncherLoginEvent::s_hEvent )
    {
      EventW = CreateEventW(0LL, 1, 1, L"ShellLauncherLoginEvent");
      CLauncherLoginEvent::s_hEvent = EventW;
      if ( EventW )
        SetEvent(EventW);
    }
    UnhookWinEvent((HWINEVENTHOOK)a1);
  }
}
