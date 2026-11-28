/*
 * XREFs of ?ForceShow@CSplashScreenTimer@@UEAAJXZ @ 0x1804483B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSplashScreenTimer::ForceShow(CSplashScreenTimer *this)
{
  UINT hwndMessageWindow_high; // r8d

  hwndMessageWindow_high = HIDWORD(this->_hwndMessageWindow);
  if ( hwndMessageWindow_high )
    SetTimer((HWND)this->_spSplashScreenUI.ptr_, 1uLL, hwndMessageWindow_high, 0LL);
  else
    LOBYTE(this->_spszSynchronizationName._psz) = 1;
  return CSplashScreenTimer::_ShowImage((CSplashScreenTimer *)((char *)this - 16));
}
