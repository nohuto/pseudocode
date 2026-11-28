/*
 * XREFs of ?GetWindow@CSnappedWindow@@UEBAPEAUHWND__@@XZ @ 0x1804280F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND__ *__fastcall CSnappedWindow::GetWindow(CSnappedWindow *this)
{
  return ApplicationViewHelpers::GetWindowForView(this->_spAppView.ptr_);
}
