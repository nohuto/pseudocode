/*
 * XREFs of ??_GTabletModeCoverWindow@@UEAAPEAXI@Z @ 0x18046DDE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1TabletModeCoverWindow@@UEAA@XZ @ 0x18046DCD0 (--1TabletModeCoverWindow@@UEAA@XZ.c)
 */

TabletModeCoverWindow *__fastcall TabletModeCoverWindow::`scalar deleting destructor'(
        TabletModeCoverWindow *this,
        char a2)
{
  TabletModeCoverWindow::~TabletModeCoverWindow(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
