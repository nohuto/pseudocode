/*
 * XREFs of ?Destroy@CAppListHelper@@QEAAXXZ @ 0x1802B9D88
 * Callers:
 *     ??_ECSimpleAppList@@UEAAPEAXI@Z @ 0x1802B9980 (--_ECSimpleAppList@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CAppListHelper::Destroy(CAppListHelper *this)
{
  HWND__ *hwnd; // rsi

  hwnd = this->_hwnd;
  EnterCriticalSection(&this->_csHWND);
  this->_peSimpleAppList = 0LL;
  this->_hwnd = 0LL;
  LeaveCriticalSection(&this->_csHWND);
  if ( hwnd )
    DestroyWindow(hwnd);
}
