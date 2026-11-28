/*
 * XREFs of ??B?$HighContrastAwareOpacity@M@@QEBAMXZ @ 0x1800E6C6C
 * Callers:
 *     ?RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAsyncFrameEvents@@PEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@4PEAUIAnimationCoordinator@@@Z @ 0x1800D5E34 (-RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAs.c)
 *     ??8?$HighContrastAwareOpacity@M@@QEBA_NAEBU0@@Z @ 0x1802FEF74 (--8-$HighContrastAwareOpacity@M@@QEBA_NAEBU0@@Z.c)
 *     _lambda_53d65c272e2f22496f074a8e8f85e420_::operator() @ 0x1802FEFAC (_lambda_53d65c272e2f22496f074a8e8f85e420_--operator().c)
 *     ?CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDCompThumbnail@@1PEAPEAU4@2@Z @ 0x1802FF29C (-CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDC.c)
 *     ?_LayoutBackground@CVirtualDesktopBarElement@@IEAAXXZ @ 0x1803021C0 (-_LayoutBackground@CVirtualDesktopBarElement@@IEAAXXZ.c)
 *     _lambda_3af5a664789dc2c91cf59bbd873d0637_::operator() @ 0x18030304C (_lambda_3af5a664789dc2c91cf59bbd873d0637_--operator().c)
 *     ?_GetInnerBorderInfo@CVirtualDesktopItemElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x1803043FC (-_GetInnerBorderInfo@CVirtualDesktopItemElement@@IEAA-AUDCompThumbnailFrameInfo@@XZ.c)
 *     ?_GetOuterBorderInfo@CVirtualDesktopItemElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x180304490 (-_GetOuterBorderInfo@CVirtualDesktopItemElement@@IEAA-AUDCompThumbnailFrameInfo@@XZ.c)
 *     ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z @ 0x180305854 (-_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z.c)
 *     _lambda_3620ca84e17db7610b457f2d5c27bd2d_::operator() @ 0x180308948 (_lambda_3620ca84e17db7610b457f2d5c27bd2d_--operator().c)
 *     ?GetOuterBorderInfo@SwitchItemThumbnailElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x18030A794 (-GetOuterBorderInfo@SwitchItemThumbnailElement@@IEAA-AUDCompThumbnailFrameInfo@@XZ.c)
 *     ?AnimatePositionChanged@VirtualDesktopRemoveAnimationCoordinator@@MEAAXAEBUPositionChangedInfo@ItemAnimationCoordinatorBase@@@Z @ 0x180314610 (-AnimatePositionChanged@VirtualDesktopRemoveAnimationCoordinator@@MEAAXAEBUPositionChangedInfo@I.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x1800E6CB4 (-IsHighContrast@@YAHXZ.c)
 */

float __fastcall HighContrastAwareOpacity<float>::operator float(HighContrastAwareOpacity<float> *this)
{
  if ( IsHighContrast() )
    return this->highContrastOpacity;
  else
    return this->normalOpacity;
}
