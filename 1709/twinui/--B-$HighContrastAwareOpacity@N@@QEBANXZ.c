/*
 * XREFs of ??B?$HighContrastAwareOpacity@N@@QEBANXZ @ 0x1800E6C90
 * Callers:
 *     ?RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAsyncFrameEvents@@PEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@4PEAUIAnimationCoordinator@@@Z @ 0x1800D5E34 (-RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAs.c)
 *     ?RuntimeClassInitialize@CScrollViewerHost@@QEAAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@IPEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800D70B4 (-RuntimeClassInitialize@CScrollViewerHost@@QEAAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMet.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x1800E6CB4 (-IsHighContrast@@YAHXZ.c)
 */

long double __fastcall HighContrastAwareOpacity<double>::operator double(HighContrastAwareOpacity<double> *this)
{
  if ( IsHighContrast() )
    return this->highContrastOpacity;
  else
    return this->normalOpacity;
}
