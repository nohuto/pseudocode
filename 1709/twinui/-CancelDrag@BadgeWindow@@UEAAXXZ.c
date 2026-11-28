/*
 * XREFs of ?CancelDrag@BadgeWindow@@UEAAXXZ @ 0x180239F60
 * Callers:
 *     <none>
 * Callees:
 *     ?EndDrag@BadgeWindow@@AEAAXXZ @ 0x18023A28C (-EndDrag@BadgeWindow@@AEAAXXZ.c)
 */

void __fastcall BadgeWindow::CancelDrag(BadgeWindow *this)
{
  BadgeWindow::EndDrag(this);
  if ( GetCapture() == this->_hwnd )
    ReleaseCapture();
  this->m_leftButtonDown = 0;
  this->m_mousePosition = 0LL;
}
