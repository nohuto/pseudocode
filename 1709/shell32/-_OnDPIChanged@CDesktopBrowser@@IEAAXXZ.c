/*
 * XREFs of ?_OnDPIChanged@CDesktopBrowser@@IEAAXXZ @ 0x18042181C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004E480 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_RaisedWndProc@CDesktopBrowser@@IEAA_JI_K_J@Z @ 0x180422128 (-_RaisedWndProc@CDesktopBrowser@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     ?_SaveViewState@CDesktopBrowser@@IEAAJXZ @ 0x18004F710 (-_SaveViewState@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall CDesktopBrowser::_OnDPIChanged(CDesktopBrowser *this)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = CDesktopBrowser::_SaveViewState(this);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7E3,
      (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)v1);
}
