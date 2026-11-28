/*
 * XREFs of ?CancelDrag@BadgeWindow@@UEAAXXZ @ 0x180353170
 * Callers:
 *     <none>
 * Callees:
 *     ?EndDrag@BadgeWindow@@AEAAXXZ @ 0x1803534B4 (-EndDrag@BadgeWindow@@AEAAXXZ.c)
 */

void __fastcall BadgeWindow::CancelDrag(BadgeWindow *this)
{
  BadgeWindow::EndDrag(this);
  if ( GetCapture() == *((HWND *)this + 3) )
    ReleaseCapture();
  *((_BYTE *)this + 112) = 0;
  *(_QWORD *)((char *)this + 116) = 0LL;
}
