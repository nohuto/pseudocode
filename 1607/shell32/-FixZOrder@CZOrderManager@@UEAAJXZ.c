/*
 * XREFs of ?FixZOrder@CZOrderManager@@UEAAJXZ @ 0x180076230
 * Callers:
 *     ?_RaisedWndProc@CDesktopBrowser@@IEAA_JI_K_J@Z @ 0x18001EBF0 (-_RaisedWndProc@CDesktopBrowser@@IEAA_JI_K_J@Z.c)
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18001F6C0 (-v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1800CB804 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CZOrderManager::FixZOrder(CZOrderManager *this)
{
  return CZOrderManager::_FixZOrder(this, 0);
}
