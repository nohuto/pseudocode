/*
 * XREFs of ?FixZOrder@CZOrderManager@@UEAAJXZ @ 0x1800720A0
 * Callers:
 *     ?_RaisedWndProc@CDesktopBrowser@@IEAA_JI_K_J@Z @ 0x180043E70 (-_RaisedWndProc@CDesktopBrowser@@IEAA_JI_K_J@Z.c)
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180044E80 (-v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180072D0C (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CZOrderManager::FixZOrder(CZOrderManager *this)
{
  return CZOrderManager::_FixZOrder(this, 0);
}
