/*
 * XREFs of ?ComputeExpandedWindowSize@BadgeWindow@@UEAAJHPEAUCSize@Geometry@@@Z @ 0x180256FE0
 * Callers:
 *     <none>
 * Callees:
 *     wil::ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___ @ 0x180011D7C (wil--ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z @ 0x1802571F4 (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BadgeWindow::ComputeExpandedWindowSize(BadgeWindow *this, int maxWidth, Geometry::CSize *size)
{
  Windows::Gaming::UI::GameChatOverlayPosition *DC; // r8
  unsigned int v7; // ebx
  HDC v8; // r8
  HDC CompatibleDC; // r14
  HGDIOBJ v10; // rsi
  int cy; // edi
  int v12; // ecx
  SttExperienceManager::put_DesiredPosition::__l2::<lambda_336d2229fc27e1256820ac0c9c9ae072> exitFunctor; // [rsp+38h] [rbp-69h] BYREF
  BadgeWindowMetrics v15; // [rsp+48h] [rbp-59h] BYREF
  wil::details::ScopeExitFn<<lambda_745ff73cd4822493c279ae28561da82a> > cleanup; // [rsp+70h] [rbp-31h] BYREF
  char v17; // [rsp+88h] [rbp-19h]
  Microsoft::WRL::Wrappers::AutoSelectObject<HFONT__ *> selectFont; // [rsp+90h] [rbp-11h]
  Geometry::CRect textRect; // [rsp+A0h] [rbp-1h] BYREF
  int v20; // [rsp+B0h] [rbp+Fh]
  int v21; // [rsp+B4h] [rbp+13h]
  void *retaddr; // [rsp+100h] [rbp+5Fh]

  selectFont.hdc_ = (HDC__ *)-2LL;
  exitFunctor.__this = 0LL;
  *size = 0LL;
  DC = (Windows::Gaming::UI::GameChatOverlayPosition *)GetDC(this->_hwnd);
  if ( DC )
  {
    exitFunctor.__this = (SttExperienceManager *const)this->_hwnd;
    exitFunctor.initialPosition = DC;
    wil::ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___(
      (wil::details::ScopeExitFn<<lambda_336d2229fc27e1256820ac0c9c9ae072> > *)&cleanup.m_exitFunctor.windowHDC,
      &exitFunctor);
    CompatibleDC = CreateCompatibleDC(v8);
    cleanup.m_exitFunctor.window = (HWND__ *)CompatibleDC;
    if ( CompatibleDC )
    {
      v15 = s_defaultBadgeWindowMetrics;
      BadgeWindowMetrics::ConvertToPhysicalMetrics(&v15, this->m_position.scaleFactor);
      selectFont.hGDIObjPrev_ = (HFONT__ *)CompatibleDC;
      v10 = SelectObject(CompatibleDC, this->m_textFont.m_ptr);
      *(_QWORD *)&textRect.left = v10;
      cy = v15.badgePlateSize.cy;
      textRect.right = 0;
      textRect.bottom = 0;
      v20 = maxWidth - v15.enterpriseIdTextRightMargin - v15.enterpriseIdTextLeftMargin - v15.badgePlateSize.cx;
      v21 = v15.badgePlateSize.cy - v15.enterpriseIdTextBottomMargin - v15.enterpriseIdTextTopMargin;
      DrawTextW(
        CompatibleDC,
        this->m_enterpriseIdText._pszStringData,
        -1,
        (LPRECT)&textRect.right,
        this->m_position.mirrored ? 166950 : 35876);
      v12 = v15.badgePlateSize.cx
          + v15.enterpriseIdTextLeftMargin
          + v15.enterpriseIdTextRightMargin
          + v20
          - textRect.right;
      if ( maxWidth < v12 )
        v12 = maxWidth;
      exitFunctor.__this = (SttExperienceManager *const)__PAIR64__(cy, v12);
      *size = (Geometry::CSize)__PAIR64__(cy, v12);
      v7 = 0;
      SelectObject(CompatibleDC, v10);
    }
    else
    {
      v7 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x106u,
        "shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
        -2147024882);
    }
    cleanup.m_exitFunctor.window = 0LL;
    if ( CompatibleDC )
      DeleteDC(CompatibleDC);
    if ( v17 )
    {
      v17 = 0;
      ReleaseDC((HWND)cleanup.m_exitFunctor.windowHDC, *(HDC *)&cleanup.m_shouldRun);
    }
  }
  else
  {
    v7 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xFFu,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      -2147467259);
  }
  return v7;
}
