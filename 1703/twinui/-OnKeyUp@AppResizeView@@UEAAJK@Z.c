/*
 * XREFs of ?OnKeyUp@AppResizeView@@UEAAJK@Z @ 0x18046C450
 * Callers:
 *     <none>
 * Callees:
 *     ?CancelResize@AppResizeView@@AEAAXXZ @ 0x18046BAE0 (-CancelResize@AppResizeView@@AEAAXXZ.c)
 */

__int64 __fastcall AppResizeView::OnKeyUp(AppResizeView *this)
{
  if ( !LOBYTE(this->m_appLayout.ptr_) )
    AppResizeView::CancelResize((AppResizeView *)((char *)this - 24));
  return 0LL;
}
