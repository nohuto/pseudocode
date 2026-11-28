/*
 * XREFs of ?Destroy@ForegroundStagingWindow@@UEAAXXZ @ 0x180313020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ForegroundStagingWindow::Destroy(ForegroundStagingWindow *this)
{
  DestroyWindow(this->_hwnd);
}
