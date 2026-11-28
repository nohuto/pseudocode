/*
 * XREFs of ?HasForeground@BadgeWindow@@UEAA_NXZ @ 0x180257500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall BadgeWindow::HasForeground(BadgeWindow *this)
{
  return this->_hwnd == GetForegroundWindow();
}
