/*
 * XREFs of ?EnsureWindow@BadgeWindow@@AEAAJXZ @ 0x18023A300
 * Callers:
 *     ?RuntimeClassInitialize@BadgeWindow@@QEAAJXZ @ 0x18023AEEC (-RuntimeClassInitialize@BadgeWindow@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?RegisterWindowClass@BadgeWindow@@AEAAXXZ @ 0x18023AE28 (-RegisterWindowClass@BadgeWindow@@AEAAXXZ.c)
 */

__int64 __fastcall BadgeWindow::EnsureWindow(BadgeWindow *this)
{
  HWND__ *hwnd; // rcx
  HRESULT Error; // eax
  unsigned int v4; // ebx
  tagWINDOWCOMPOSITIONATTRIBDATA data; // [rsp+70h] [rbp-28h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]
  int excludeFromLivePreview; // [rsp+A0h] [rbp+8h] BYREF

  if ( this->_hwnd )
    return 0LL;
  BadgeWindow::RegisterWindowClass(this);
  CreateWindowInBand(134217864LL, L"BadgeWindow", L"BadgeWindow", 0x80000000LL, 0, 0, 0, 0, 0LL, 0LL, &LInf, this, 5);
  hwnd = this->_hwnd;
  if ( hwnd )
  {
    excludeFromLivePreview = 1;
    data.pvData = &excludeFromLivePreview;
    data.Attrib = WCA_EXCLUDED_FROM_LIVEPREVIEW;
    data.cbData = 4;
    SetWindowCompositionAttribute(hwnd, &data);
    return 0LL;
  }
  Error = ResultFromKnownLastError();
  v4 = Error;
  if ( Error < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x157u, "shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp", Error);
  return v4;
}
