/*
 * XREFs of ?GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z @ 0x180421F20
 * Callers:
 *     ?v_AdjustWindowRect@CCalendarControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x180268B30 (-v_AdjustWindowRect@CCalendarControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?GetSize@CDrawPercentFull@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180335210 (-GetSize@CDrawPercentFull@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?GetSize@CDrawProgressBar@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180335240 (-GetSize@CDrawProgressBar@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?v_AdjustWindowRect@CDropListControlBase@@MEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x180337A60 (-v_AdjustWindowRect@CDropListControlBase@@MEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CHyperlinkPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x180337B10 (-v_AdjustWindowRect@CHyperlinkPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CTextPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x180337B80 (-v_AdjustWindowRect@CTextPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CStaticPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x18034D640 (-v_AdjustWindowRect@CStaticPropertyControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_AdjustWindowRect@CMVPEditControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x180362F20 (-v_AdjustWindowRect@CMVPEditControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?GetEditFont@@YAXPEAUHWND__@@PEAUHFONT__@@PEAPEAU2@2@Z @ 0x180421EC8 (-GetEditFont@@YAXPEAUHWND__@@PEAUHFONT__@@PEAPEAU2@2@Z.c)
 */

__int64 __fastcall GetFontLineHeight(HWND a1, HFONT a2, HDC hdc)
{
  HDC DC; // rdi
  HGDIOBJ v7; // rbx
  HGDIOBJ h; // [rsp+20h] [rbp-68h] BYREF
  HGDIOBJ ho; // [rsp+28h] [rbp-60h] BYREF
  tagTEXTMETRICW tm; // [rsp+30h] [rbp-58h] BYREF

  memset_0(&tm, 0, sizeof(tm));
  if ( hdc )
  {
    GetTextMetricsW(hdc, &tm);
  }
  else
  {
    GetEditFont(a1, a2, (HFONT *)&h, (HFONT *)&ho);
    DC = GetDC(a1);
    v7 = SelectObject(DC, h);
    GetTextMetricsW(DC, &tm);
    SelectObject(DC, v7);
    ReleaseDC(a1, DC);
    if ( ho )
      DeleteObject(ho);
  }
  return (unsigned int)(tm.tmExternalLeading + tm.tmHeight);
}
