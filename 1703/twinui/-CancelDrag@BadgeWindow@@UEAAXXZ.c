/*
 * XREFs of ?CancelDrag@BadgeWindow@@UEAAXXZ @ 0x180256FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?EndDrag@BadgeWindow@@AEAAXXZ @ 0x1802572CC (-EndDrag@BadgeWindow@@AEAAXXZ.c)
 */

void __fastcall BadgeWindow::CancelDrag(BadgeWindow *this)
{
  BadgeWindow::EndDrag(this);
  if ( GetCapture() == this->_hwnd )
    ReleaseCapture();
  this->m_leftButtonDown = 0;
  this->m_mousePosition = 0LL;
}
