/*
 * XREFs of ?_EnsureWindow@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802F6590
 * Callers:
 *     ?_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z @ 0x1802F6360 (-_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CLauncherTipContextMenu::_EnsureWindow(CLauncherTipContextMenu *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !this->_hwnd )
    this->_hwnd = (HWND__ *)CreateWindowInBand(
                              this->_fIsRTL ? 140509320 : 136315016,
                              L"LauncherTipWnd",
                              0LL,
                              0x80000000LL,
                              0,
                              0,
                              0,
                              0,
                              0LL,
                              0LL,
                              &CLSID_OpenControlPanel,
                              this,
                              7);
  if ( !this->_hwnd )
    return (unsigned int)ResultFromKnownLastError();
  return v1;
}
