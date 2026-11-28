/*
 * XREFs of ?HandleShellMediaPlaybackDataSourceChanged@CHardwareButtonFlyout@@QEAAXH@Z @ 0x18049BF9C
 * Callers:
 *     ?NotifyShellMediaPlaybackDataSourceChanged@CAudioFlyoutController@@UEAAJXZ @ 0x180477590 (-NotifyShellMediaPlaybackDataSourceChanged@CAudioFlyoutController@@UEAAJXZ.c)
 *     ?Show@CAudioFlyoutController@@UEAAJHK@Z @ 0x1804776E0 (-Show@CAudioFlyoutController@@UEAAJHK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CHardwareButtonFlyout::HandleShellMediaPlaybackDataSourceChanged(
        CHardwareButtonFlyout *this,
        int fRefreshOnly)
{
  if ( this->_ptcElement->_fVisible )
    PostMessageW(this->_hFlyoutWindow, fRefreshOnly != 0 ? 1047 : 1045, 0LL, 0LL);
}
