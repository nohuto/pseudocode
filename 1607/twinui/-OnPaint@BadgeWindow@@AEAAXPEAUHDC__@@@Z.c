/*
 * XREFs of ?OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z @ 0x180354110
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180354E30 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z @ 0x18002011C (-FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z @ 0x1803533CC (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z.c)
 *     ?GetBadgeColors@BadgeWindow@@AEAAXPEAK00@Z @ 0x18035380C (-GetBadgeColors@BadgeWindow@@AEAAXPEAK00@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall BadgeWindow::OnPaint(BadgeWindow *this, HDC hdc)
{
  int v4; // r15d
  int v5; // r14d
  int v6; // r13d
  LONG v7; // edx
  const struct tagRECT *v8; // r8
  HDC hdcSrc; // rdi
  HGDIOBJ v10; // rbx
  const struct tagRECT *v11; // r8
  HGDIOBJ v12; // rbx
  BLENDFUNCTION ftn; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v14; // [rsp+6Ch] [rbp-9Ch] BYREF
  _QWORD color[3]; // [rsp+70h] [rbp-98h] BYREF
  int xoriginDest[4]; // [rsp+88h] [rbp-80h]
  __int64 v17; // [rsp+98h] [rbp-70h]
  HDC v18; // [rsp+A0h] [rbp-68h]
  __int64 v19; // [rsp+A8h] [rbp-60h]
  HDC v20; // [rsp+B0h] [rbp-58h]
  HGDIOBJ v21; // [rsp+B8h] [rbp-50h]
  _BYTE pv[4]; // [rsp+C0h] [rbp-48h] BYREF
  int wSrc; // [rsp+C4h] [rbp-44h]
  int hSrc; // [rsp+C8h] [rbp-40h]
  RECT rcSrc2; // [rsp+E0h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+F0h] [rbp-18h] BYREF
  tagRECT rcDst; // [rsp+100h] [rbp-8h] BYREF
  tagRECT rc; // [rsp+110h] [rbp+8h] BYREF

  v19 = -2LL;
  Rect = 0LL;
  GetClientRect(*((HWND *)this + 3), &Rect);
  *(_OWORD *)&color[1] = xmmword_18077E5B8;
  *(_OWORD *)xoriginDest = xmmword_18077E5C8;
  v17 = qword_18077E5D8;
  BadgeWindowMetrics::ConvertToPhysicalMetrics((BadgeWindowMetrics *)&color[1], *((_DWORD *)this + 17));
  *(_QWORD *)&rcSrc2.left = *(_QWORD *)&Rect.left;
  rcSrc2.right = Rect.left + LODWORD(color[1]);
  rcSrc2.bottom = HIDWORD(color[1]) + Rect.top;
  v4 = xoriginDest[0];
  v5 = xoriginDest[0] + LODWORD(color[2]);
  v6 = xoriginDest[1] + HIDWORD(color[2]);
  if ( *((_BYTE *)this + 64) )
  {
    rcSrc2.right = Rect.right;
    rcSrc2.left = Rect.right - LODWORD(color[1]);
    v7 = Rect.right + Rect.left - v5;
    v5 = Rect.right + Rect.left - xoriginDest[0];
    v4 = v7;
  }
  BadgeWindow::GetBadgeColors(this, (unsigned int *)&ftn.BlendOp, &v14, (unsigned int *)color);
  GDIHelpers::FillRectARGB(hdc, &rcSrc2, v8, ftn.BlendOp);
  hdcSrc = CreateCompatibleDC(0LL);
  v18 = hdcSrc;
  if ( hdcSrc && GetObjectW(*((HANDLE *)this + 16), 32, pv) > 0 )
  {
    v10 = SelectObject(hdcSrc, *((HGDIOBJ *)this + 16));
    ftn = (BLENDFUNCTION)33488896;
    GdiAlphaBlend(
      hdc,
      v4,
      xoriginDest[1],
      v5 - v4,
      v6 - xoriginDest[1],
      hdcSrc,
      0,
      0,
      wSrc,
      hSrc,
      (BLENDFUNCTION)33488896);
    SelectObject(hdcSrc, v10);
  }
  if ( *((_DWORD *)this + 14) == 1 )
  {
    rcDst = 0LL;
    SubtractRect(&rcDst, &Rect, &rcSrc2);
    GDIHelpers::FillRectARGB(hdc, &rcDst, v11, v14);
    rc.left = rcDst.left + HIDWORD(v17);
    rc.right = rcDst.right - v17;
    rc.top = rcDst.top + xoriginDest[2];
    rc.bottom = rcDst.bottom - xoriginDest[3];
    v20 = hdc;
    v12 = SelectObject(hdc, *((HGDIOBJ *)this + 12));
    v21 = v12;
    SetBkMode(hdc, 1);
    SetTextColor(hdc, color[0]);
    DrawTextW(hdc, *((LPCWSTR *)this + 9), -1, &rc, (*((_BYTE *)this + 64) != 0 ? 0x20002 : 0) | 0x8824);
    SelectObject(hdc, v12);
  }
  v18 = 0LL;
  if ( hdcSrc )
    DeleteDC(hdcSrc);
}
