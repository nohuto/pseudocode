/*
 * XREFs of ??_GUIThreadInvoker@@QEAAPEAXI@Z @ 0x1803DF718
 * Callers:
 *     s_InitThread @ 0x1800B0310 (s_InitThread.c)
 *     ??1CSettingsFlow@@MEAA@XZ @ 0x1803DF318 (--1CSettingsFlow@@MEAA@XZ.c)
 * Callees:
 *     <none>
 */

UIThreadInvoker *__fastcall UIThreadInvoker::`scalar deleting destructor'(UIThreadInvoker *this)
{
  HWND__ *hwndMessenger; // rcx

  hwndMessenger = this->_hwndMessenger;
  if ( hwndMessenger )
    DestroyWindow(hwndMessenger);
  operator delete(this);
  return this;
}
