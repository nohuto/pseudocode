/*
 * XREFs of ?GetElement@CSplashScreenUIController@@UEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1804474C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSplashScreenUIController::GetElement(CSplashScreenUIController *this, HWND__ **ppElement)
{
  HWND__ *hwndHost; // rax

  hwndHost = this->_hwndHost;
  *ppElement = hwndHost;
  return hwndHost == 0LL ? 0x80004005 : 0;
}
