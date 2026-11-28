/*
 * XREFs of ?_OnDPIChanged@CDesktopBrowser@@IEAAXXZ @ 0x1801983F4
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800774F0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_RaisedWndProc@CDesktopBrowser@@IEAA_JI_K_J@Z @ 0x1800785D4 (-_RaisedWndProc@CDesktopBrowser@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     ?_SaveViewState@CDesktopBrowser@@IEAAJXZ @ 0x180078928 (-_SaveViewState@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_SaveCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x18041F870 (-_SaveCurLayout@CDesktopBrowser@@IEAAJXZ.c)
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
      2480LL,
      (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)v2);
  v3 = CDesktopBrowser::_SaveViewState(this);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2481LL,
      (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)v3);
}
