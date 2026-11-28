/*
 * XREFs of ?Show@CAudioFlyoutController@@UEAAJHK@Z @ 0x18053D560
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180271DD4 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x18053D9E8 (-_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ.c)
 *     ?HandleShellMediaPlaybackDataSourceChanged@CHardwareButtonFlyout@@QEAAXH@Z @ 0x18056797C (-HandleShellMediaPlaybackDataSourceChanged@CHardwareButtonFlyout@@QEAAXH@Z.c)
 */

__int64 __fastcall CAudioFlyoutController::Show(CHardwareButtonFlyout **this, int a2, unsigned int a3)
{
  int v6; // ebx

  v6 = CAudioFlyoutController::_EnsureFlyout((CAudioFlyoutController *)(this - 11));
  if ( v6 >= 0 )
  {
    v6 = CHardwareButtonFlyout::ShowFlyout(this[2], a2, a3);
    if ( v6 >= 0 )
      CHardwareButtonFlyout::HandleShellMediaPlaybackDataSourceChanged(this[2], 1);
  }
  return (unsigned int)v6;
}
