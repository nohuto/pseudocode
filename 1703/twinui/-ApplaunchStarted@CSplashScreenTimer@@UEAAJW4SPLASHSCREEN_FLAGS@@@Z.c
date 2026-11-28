/*
 * XREFs of ?ApplaunchStarted@CSplashScreenTimer@@UEAAJW4SPLASHSCREEN_FLAGS@@@Z @ 0x18000C580
 * Callers:
 *     ?OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x18000D380 (-OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSplashScreenTimer::ApplaunchStarted(CSplashScreenTimer *this, SPLASHSCREEN_FLAGS splashFlags)
{
  LODWORD(this->_hwndMessageWindow) = splashFlags;
  BYTE4(this->_spszSynchronizationName._psz) = 1;
  PostMessageW((HWND)this->_spSplashScreenUI.ptr_, 0x400u, 0LL, 0LL);
  return 0LL;
}
