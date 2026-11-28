/*
 * XREFs of ?OnShellHookMessage@CAudioFlyoutController@@UEAAJ_K_J@Z @ 0x180477600
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z @ 0x1801882E8 (-ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z.c)
 *     ?_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x180477B68 (-_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ.c)
 *     ?ShouldShowFlyoutFromShellHook@CHardwareButtonFlyout@@SA_N_K_J@Z @ 0x18049D198 (-ShouldShowFlyoutFromShellHook@CHardwareButtonFlyout@@SA_N_K_J@Z.c)
 */

__int64 __fastcall CAudioFlyoutController::OnShellHookMessage(
        CAudioFlyoutController *this,
        unsigned __int64 wParam,
        unsigned __int64 lParam)
{
  if ( CHardwareButtonFlyout::ShouldShowFlyoutFromShellHook(wParam, lParam)
    && CAudioFlyoutController::_EnsureFlyout((CAudioFlyoutController *)((char *)this - 72)) >= 0 )
  {
    CHardwareButtonFlyout::ShowFlyoutFromShellHook((CHardwareButtonFlyout *)this->_rgPublish._parray, wParam, lParam);
  }
  return 0LL;
}
