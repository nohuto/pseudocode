/*
 * XREFs of ?OnShellHookMessage@CAudioFlyoutController@@UEAAJ_K_J@Z @ 0x18053D490
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z @ 0x180272770 (-ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z.c)
 *     ?_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x18053D9E8 (-_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ.c)
 *     ?ShouldShowFlyoutFromShellHook@CHardwareButtonFlyout@@SA_N_K_J@Z @ 0x180568DE0 (-ShouldShowFlyoutFromShellHook@CHardwareButtonFlyout@@SA_N_K_J@Z.c)
 */

__int64 __fastcall CAudioFlyoutController::OnShellHookMessage(
        CHardwareButtonFlyout **this,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  if ( CHardwareButtonFlyout::ShouldShowFlyoutFromShellHook(a2, a3)
    && (int)CAudioFlyoutController::_EnsureFlyout((CAudioFlyoutController *)(this - 9)) >= 0 )
  {
    CHardwareButtonFlyout::ShowFlyoutFromShellHook(this[4], a2, a3);
  }
  return 0LL;
}
