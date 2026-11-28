/*
 * XREFs of ?_OnDPIChanged@CDesktopBrowser@@IEAAXXZ @ 0x1800CC008
 * Callers:
 *     ?_RaisedWndProc@CDesktopBrowser@@IEAA_JI_K_J@Z @ 0x18001EBF0 (-_RaisedWndProc@CDesktopBrowser@@IEAA_JI_K_J@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800CAC00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_SaveViewState@CDesktopBrowser@@IEAAJXZ @ 0x1800CC1B0 (-_SaveViewState@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_SaveCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x1800CCD24 (-_SaveCurLayout@CDesktopBrowser@@IEAAJXZ.c)
 */

void __fastcall CDesktopBrowser::_OnDPIChanged(CDesktopBrowser *this)
{
  int v2; // eax
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CDesktopBrowser::_SaveCurLayout(this);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x9C8,
      (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)v2);
  v3 = CDesktopBrowser::_SaveViewState(this);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x9C9,
      (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)v3);
}
