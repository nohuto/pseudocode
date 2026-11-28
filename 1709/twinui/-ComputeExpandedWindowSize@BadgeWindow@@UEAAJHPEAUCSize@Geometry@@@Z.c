/*
 * XREFs of ?ComputeExpandedWindowSize@BadgeWindow@@UEAAJHPEAUCSize@Geometry@@@Z @ 0x180239FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z @ 0x18023A1B4 (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BadgeWindow::ComputeExpandedWindowSize(BadgeWindow *this, int maxWidth, HDC__ *size)
{
  HDC DC; // rax
  HDC v6; // r15
  HWND__ *hwnd; // r12
  unsigned int v8; // ebx
  HDC CompatibleDC; // r14
  HWND__ *v10; // rsi
  int cy; // edi
  int cx; // ecx
  __int128 v14; // [rsp+38h] [rbp-79h]
  BadgeWindowMetrics metrics; // [rsp+48h] [rbp-69h] BYREF
  __int64 v16; // [rsp+70h] [rbp-41h]
  CAutoHandle<HDC__ *> memHDC; // [rsp+78h] [rbp-39h]
  HDC v18; // [rsp+80h] [rbp-31h]
  Microsoft::WRL::Wrappers::AutoSelectObject<HFONT__ *> selectFont; // [rsp+88h] [rbp-29h]
  wil::details::ScopeExitFn<<lambda_745ff73cd4822493c279ae28561da82a> > cleanup; // [rsp+98h] [rbp-19h]
  Geometry::CRect textRect; // [rsp+B0h] [rbp-1h] BYREF
  int v22; // [rsp+C0h] [rbp+Fh]
  int v23; // [rsp+C4h] [rbp+13h]
  void *retaddr; // [rsp+110h] [rbp+5Fh]

  selectFont.hdc_ = (HDC__ *)-2LL;
  memHDC._obj = size;
  metrics.badgePlateSize.cx = maxWidth;
  *(_QWORD *)size = 0LL;
  DC = GetDC(this->_hwnd);
  v6 = DC;
  hwnd = this->_hwnd;
  if ( DC )
  {
    *(_QWORD *)&v14 = this->_hwnd;
    *((_QWORD *)&v14 + 1) = DC;
    *(_OWORD *)&cleanup.m_exitFunctor.windowHDC = v14;
    LOBYTE(textRect.left) = 1;
    CompatibleDC = CreateCompatibleDC(DC);
    v18 = CompatibleDC;
    if ( CompatibleDC )
    {
      *(_OWORD *)&metrics.badgeIconSize.cx = *(_OWORD *)&s_defaultBadgeWindowMetrics.badgePlateSize.cx;
      *(_OWORD *)&metrics.enterpriseIdTextTopMargin = *(_OWORD *)&s_defaultBadgeWindowMetrics.badgeIconMargins.cx;
      v16 = *(_QWORD *)&s_defaultBadgeWindowMetrics.enterpriseIdTextRightMargin;
      BadgeWindowMetrics::ConvertToPhysicalMetrics(
        (BadgeWindowMetrics *)&metrics.badgeIconSize,
        this->m_position.scaleFactor);
      selectFont.hGDIObjPrev_ = (HFONT__ *)CompatibleDC;
      v10 = (HWND__ *)SelectObject(CompatibleDC, this->m_textFont.m_ptr);
      cleanup.m_exitFunctor.window = v10;
      cy = metrics.badgeIconSize.cy;
      textRect.right = 0;
      textRect.bottom = 0;
      v22 = maxWidth - v16 - HIDWORD(v16) - metrics.badgeIconSize.cx;
      v23 = metrics.badgeIconSize.cy - metrics.enterpriseIdTextLeftMargin - metrics.enterpriseIdTextRightMargin;
      DrawTextW(
        CompatibleDC,
        this->m_enterpriseIdText._pszStringData,
        -1,
        (LPRECT)&textRect.right,
        this->m_position.mirrored ? 166950 : 35876);
      cx = metrics.badgeIconSize.cx + HIDWORD(v16) + v16 + v22 - textRect.right;
      if ( metrics.badgePlateSize.cx < cx )
        cx = metrics.badgePlateSize.cx;
      *(_QWORD *)memHDC._obj = __PAIR64__(cy, cx);
      v8 = 0;
      SelectObject(CompatibleDC, v10);
    }
    else
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x106u,
        "shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
        -2147024882);
    }
    v18 = 0LL;
    if ( CompatibleDC )
      DeleteDC(CompatibleDC);
    LOBYTE(textRect.left) = 0;
    ReleaseDC(hwnd, v6);
  }
  else
  {
    v8 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xFFu,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      -2147467259);
  }
  return v8;
}
