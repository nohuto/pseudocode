/*
 * XREFs of ?_SaveViewState@CDesktopBrowser@@IEAAJXZ @ 0x1800768B0
 * Callers:
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x1800765B8 (-_OnDestroy@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x180077260 (-_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?_SaveState@CDesktopBrowser@@IEAAXXZ @ 0x18007679C (-_SaveState@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x1804A8A38 (-_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ.c)
 */

__int64 __fastcall CDesktopBrowser::_SaveViewState(CDesktopBrowser *this)
{
  CDesktopBrowser::_SaveState(this);
  if ( EtwEventEnabled(Microsoft_Windows_Shell_CoreHandle, &Shell32_CDesktopBrowser_DesktopIconSize) )
    CDesktopBrowser::_LogDesktopSQM(this);
  return 0LL;
}
