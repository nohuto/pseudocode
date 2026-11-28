/*
 * XREFs of ?GetMinSize@CVirtualDesktopNewElement@@UEAAJPEAUtagSIZE@@@Z @ 0x180331AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?GetMetricsForText@DWriteUtil@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUIDWriteFactory@@PEAUIDWriteTextFormat@@PEAUDWRITE_TEXT_METRICS@@@Z @ 0x18032FFA8 (-GetMetricsForText@DWriteUtil@@YAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Int.c)
 */

__int64 __fastcall CVirtualDesktopNewElement::GetMinSize(CVirtualDesktopNewElement *this, tagSIZE *size)
{
  HRESULT MetricsForText; // eax
  unsigned int v5; // edi
  tagSIZE v7; // [rsp+20h] [rbp-48h]
  DWRITE_TEXT_METRICS textMetrics; // [rsp+28h] [rbp-40h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  *size = 0LL;
  MetricsForText = DWriteUtil::GetMetricsForText(
                     (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->m_metrics.newButtonMetrics.minTextMargins.cyTopHeight,
                     *(IDWriteFactory **)&this->m_metrics.newButtonMetrics.backplateRestOpacity,
                     *(IDWriteTextFormat **)&this->m_metrics.newButtonMetrics.glyphPointSize,
                     &textMetrics);
  v5 = MetricsForText;
  if ( MetricsForText >= 0 )
  {
    v7.cx = (int)(float)((float)((float)SLODWORD(this->m_metrics.scrollMetrics.backgroundOpacity.highContrastOpacity)
                               + textMetrics.width)
                       + (float)SHIDWORD(this->m_metrics.scrollMetrics.backgroundOpacity.highContrastOpacity));
    v7.cy = (int)textMetrics.height;
    *size = v7;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x93u,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopnewbutton.cpp",
      MetricsForText);
    return v5;
  }
}
