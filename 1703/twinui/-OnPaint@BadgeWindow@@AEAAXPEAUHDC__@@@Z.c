/*
 * XREFs of ?OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z @ 0x180257B80
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802585E0 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z @ 0x180254100 (-FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z.c)
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z @ 0x1802571F4 (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z.c)
 *     ?GetBadgeColors@BadgeWindow@@AEAAXPEAK00@Z @ 0x180257428 (-GetBadgeColors@BadgeWindow@@AEAAXPEAK00@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=2
void __fastcall BadgeWindow::OnPaint(BadgeWindow *this, HDC__ *hdc)
{
  unsigned __int8 v4; // r8
  HGDIOBJ v5; // rbx
  unsigned __int8 v6; // r8
  HGDIOBJ v7; // rbx
  unsigned int textPlateBackgroundColor; // [rsp+38h] [rbp-69h] BYREF
  unsigned int v9; // [rsp+3Ch] [rbp-65h] BYREF
  BadgeWindowMetrics metrics; // [rsp+40h] [rbp-61h] BYREF
  __int64 v11; // [rsp+68h] [rbp-39h]
  Microsoft::WRL::Wrappers::AutoSelectObject<HFONT__ *> selectFont; // [rsp+70h] [rbp-31h]
  Geometry::CRect badgePlate; // [rsp+80h] [rbp-21h] BYREF
  Geometry::CRect iconRect; // [rsp+90h] [rbp-11h] BYREF
  _BYTE clientRect[48]; // [rsp+A0h] [rbp-1h] OVERLAPPED BYREF
  HGDIOBJ v16; // [rsp+D0h] [rbp+2Fh]

  selectFont.hdc_ = (HDC__ *)-2LL;
  *(_OWORD *)&clientRect[8] = 0LL;
  GetClientRect(this->_hwnd, (LPRECT)&clientRect[8]);
  *(_OWORD *)&metrics.badgeIconSize.cx = *(_OWORD *)&s_defaultBadgeWindowMetrics.badgePlateSize.cx;
  *(_OWORD *)&metrics.enterpriseIdTextTopMargin = *(_OWORD *)&s_defaultBadgeWindowMetrics.badgeIconMargins.cx;
  v11 = *(_QWORD *)&s_defaultBadgeWindowMetrics.enterpriseIdTextRightMargin;
  BadgeWindowMetrics::ConvertToPhysicalMetrics(
    (BadgeWindowMetrics *)&metrics.badgeIconSize,
    this->m_position.scaleFactor);
  *(_QWORD *)&badgePlate.right = *(_QWORD *)&clientRect[8];
  iconRect.left = *(_DWORD *)&clientRect[8] + metrics.badgeIconSize.cx;
  iconRect.top = metrics.badgeIconSize.cy + *(_DWORD *)&clientRect[12];
  *(_QWORD *)&iconRect.right = *(_QWORD *)&metrics.enterpriseIdTextTopMargin;
  *(_DWORD *)clientRect = metrics.enterpriseIdTextTopMargin + metrics.badgeIconMargins.cx;
  *(_DWORD *)&clientRect[4] = metrics.enterpriseIdTextBottomMargin + metrics.badgeIconMargins.cy;
  if ( this->m_position.mirrored )
  {
    iconRect.left = *(_DWORD *)&clientRect[16];
    badgePlate.right = *(_DWORD *)&clientRect[16] - metrics.badgeIconSize.cx;
    *(_DWORD *)clientRect = *(_DWORD *)&clientRect[16] + *(_DWORD *)&clientRect[8] - metrics.enterpriseIdTextTopMargin;
    iconRect.right = *(_DWORD *)&clientRect[16]
                   + *(_DWORD *)&clientRect[8]
                   - (metrics.enterpriseIdTextTopMargin
                    + metrics.badgeIconMargins.cx);
  }
  BadgeWindow::GetBadgeColors(this, &v9, (unsigned int *)&metrics, &textPlateBackgroundColor);
  GDIHelpers::FillRectARGB(hdc, (const tagRECT *)&badgePlate.right, v4, v9);
  *(_QWORD *)&clientRect[40] = hdc;
  v5 = SelectObject(hdc, this->m_glyphFont.m_ptr);
  v16 = v5;
  SetBkMode(hdc, 1);
  SetTextColor(hdc, textPlateBackgroundColor);
  DrawTextW(hdc, &chText, 1, (LPRECT)&iconRect.right, 0x825u);
  SelectObject(hdc, v5);
  if ( this->m_position.state == Expanded )
  {
    *(_OWORD *)&clientRect[24] = 0LL;
    SubtractRect((LPRECT)&clientRect[24], (const RECT *)&clientRect[8], (const RECT *)&badgePlate.right);
    GDIHelpers::FillRectARGB(hdc, (const tagRECT *)&clientRect[24], v6, metrics.badgePlateSize.cx);
    *(_DWORD *)&clientRect[40] = *(_DWORD *)&clientRect[24] + HIDWORD(v11);
    LODWORD(v16) = *(_DWORD *)&clientRect[32] - v11;
    *(_DWORD *)&clientRect[44] = *(_DWORD *)&clientRect[28] + metrics.enterpriseIdTextRightMargin;
    HIDWORD(v16) = *(_DWORD *)&clientRect[36] - metrics.enterpriseIdTextLeftMargin;
    selectFont.hGDIObjPrev_ = (HFONT__ *)hdc;
    v7 = SelectObject(hdc, this->m_textFont.m_ptr);
    *(_QWORD *)&badgePlate.left = v7;
    SetBkMode(hdc, 1);
    SetTextColor(hdc, textPlateBackgroundColor);
    DrawTextW(
      hdc,
      this->m_enterpriseIdText._pszStringData,
      -1,
      (LPRECT)&clientRect[40],
      this->m_position.mirrored ? 165926 : 34852);
    SelectObject(hdc, v7);
  }
}
