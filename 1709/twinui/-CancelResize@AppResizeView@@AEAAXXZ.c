/*
 * XREFs of ?CancelResize@AppResizeView@@AEAAXXZ @ 0x18043200C
 * Callers:
 *     ?OnKeyUp@AppResizeView@@UEAAJK@Z @ 0x180432990 (-OnKeyUp@AppResizeView@@UEAAJK@Z.c)
 * Callees:
 *     ?Cleanup@AppResizeView@@AEAAXXZ @ 0x180432048 (-Cleanup@AppResizeView@@AEAAXXZ.c)
 *     ?Hide@AppResizeView@@UEAAX_N@Z @ 0x180432240 (-Hide@AppResizeView@@UEAAX_N@Z.c)
 *     ?Stop@TMAppResize@TabletModeTelemetry@@QEAAXW4ResizeDropLocation@@@Z @ 0x180432FF8 (-Stop@TMAppResize@TabletModeTelemetry@@QEAAXW4ResizeDropLocation@@@Z.c)
 */

void __fastcall AppResizeView::CancelResize(AppResizeView *this)
{
  if ( !this->m_dismissingView )
  {
    this->m_dismissingView = 1;
    AppResizeView::Hide(
      (AppResizeView *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAppResizeView,ITabletModeInputCallback,IApplicationViewChangeListener>,
      1);
    AppResizeView::Cleanup(this);
    TabletModeTelemetry::TMAppResize::Stop(&this->m_tmAppResizeActivity, Invalid);
  }
}
