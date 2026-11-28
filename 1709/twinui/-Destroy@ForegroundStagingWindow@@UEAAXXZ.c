/*
 * XREFs of ?Destroy@ForegroundStagingWindow@@UEAAXXZ @ 0x1802E5F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ForegroundStagingWindow::Destroy(ForegroundStagingWindow *this)
{
  DestroyWindow(this->_hwnd);
}
