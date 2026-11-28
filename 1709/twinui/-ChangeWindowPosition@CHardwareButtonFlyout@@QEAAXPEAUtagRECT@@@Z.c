/*
 * XREFs of ?ChangeWindowPosition@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x180462AEC
 * Callers:
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x18046565C (-ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801BB4F4 (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall CHardwareButtonFlyout::ChangeWindowPosition(CHardwareButtonFlyout *this, tagRECT *prcDisplay)
{
  DirectUI::Element *pDuiHost; // rcx
  const struct tagSIZE *Extent; // rdi
  int v5; // eax
  int v6; // eax
  bool v7; // zf
  int v8; // r8d
  HWND__ *hFlyoutWindow; // rcx
  int v10; // r9d
  CValuePtr spExtentValue; // [rsp+50h] [rbp+8h] BYREF

  this->_rcDisplay = *prcDisplay;
  pDuiHost = (DirectUI::Element *)this->_pDuiHost;
  if ( pDuiHost )
  {
    spExtentValue._pv = 0LL;
    Extent = DirectUI::Element::GetExtent(pDuiHost, &spExtentValue._pv);
    ScaleRelativePixelsForDevice(0LL);
    this->_FlyoutX = v5;
    ScaleRelativePixelsForDevice(0LL);
    v7 = this->_fBidi == 0;
    this->_FlyoutY = v6;
    if ( v7 )
      v8 = this->_rcDisplay.left + this->_FlyoutX;
    else
      v8 = this->_rcDisplay.right - this->_FlyoutX - Extent->cx;
    hFlyoutWindow = this->_hFlyoutWindow;
    v10 = v6 + this->_rcDisplay.top;
    this->_FlyoutY = v10;
    this->_FlyoutX = v8;
    SetWindowPos(hFlyoutWindow, 0LL, v8, v10, 0, 0, 0x15u);
    CValuePtr::Release(&spExtentValue);
  }
}
