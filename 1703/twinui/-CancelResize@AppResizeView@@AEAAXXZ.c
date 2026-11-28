/*
 * XREFs of ?CancelResize@AppResizeView@@AEAAXXZ @ 0x18046BAE0
 * Callers:
 *     ?OnKeyUp@AppResizeView@@UEAAJK@Z @ 0x18046C450 (-OnKeyUp@AppResizeView@@UEAAJK@Z.c)
 * Callees:
 *     ?Cleanup@AppResizeView@@AEAAXXZ @ 0x18046BB1C (-Cleanup@AppResizeView@@AEAAXXZ.c)
 *     ?Hide@AppResizeView@@UEAAX_N@Z @ 0x18046BD20 (-Hide@AppResizeView@@UEAAX_N@Z.c)
 *     ?Stop@TMAppResize@TabletModeTelemetry@@QEAAXW4ResizeDropLocation@@@Z @ 0x18046CAB8 (-Stop@TMAppResize@TabletModeTelemetry@@QEAAXW4ResizeDropLocation@@@Z.c)
 */

void __fastcall AppResizeView::CancelResize(AppResizeView *this)
{
  if ( !this->m_dismissingView )
  {
    this->m_dismissingView = 1;
    AppResizeView::Hide(
      (AppResizeView *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppResizeView,Microsoft::WRL::Details::InterfaceList<ITabletModeInputCallback,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::Nil> > >,1,0>,
      1);
    AppResizeView::Cleanup(this);
    TabletModeTelemetry::TMAppResize::Stop(&this->m_tmAppResizeActivity, Invalid);
  }
}
