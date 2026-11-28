/*
 * XREFs of ??B?$HighContrastAwareOpacity@M@@QEBAMXZ @ 0x1800B0248
 * Callers:
 *     ?CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDCompThumbnail@@1PEAPEAU4@2@Z @ 0x180015038 (-CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDC.c)
 *     ?_LayoutBackground@CVirtualDesktopBarElement@@IEAAXXZ @ 0x1800228E8 (-_LayoutBackground@CVirtualDesktopBarElement@@IEAAXXZ.c)
 *     ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z @ 0x180023088 (-_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z.c)
 *     _lambda_9a5352aa7c16e2bb0ae8db6a7e744586_::operator() @ 0x18003C2F8 (_lambda_9a5352aa7c16e2bb0ae8db6a7e744586_--operator().c)
 *     ??8?$HighContrastAwareOpacity@M@@QEBA_NAEBU0@@Z @ 0x180044740 (--8-$HighContrastAwareOpacity@M@@QEBA_NAEBU0@@Z.c)
 *     ?RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAsyncFrameEvents@@PEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@4PEAUIAnimationCoordinator@@@Z @ 0x18013FB70 (-RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAs.c)
 *     _lambda_8c085a4a379696bcbdbbb269cd946207_::operator() @ 0x180431978 (_lambda_8c085a4a379696bcbdbbb269cd946207_--operator().c)
 *     ?_GetInnerBorderInfo@CVirtualDesktopItemElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x1804328E0 (-_GetInnerBorderInfo@CVirtualDesktopItemElement@@IEAA-AUDCompThumbnailFrameInfo@@XZ.c)
 *     ?_GetOuterBorderInfo@CVirtualDesktopItemElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x18043297C (-_GetOuterBorderInfo@CVirtualDesktopItemElement@@IEAA-AUDCompThumbnailFrameInfo@@XZ.c)
 *     _lambda_9bdd028452c62575aae0b508394ce8a3_::operator() @ 0x180434064 (_lambda_9bdd028452c62575aae0b508394ce8a3_--operator().c)
 *     ?GetOuterBorderInfo@SwitchItemThumbnailElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x180435F04 (-GetOuterBorderInfo@SwitchItemThumbnailElement@@IEAA-AUDCompThumbnailFrameInfo@@XZ.c)
 *     ?AnimatePositionChanged@VirtualDesktopRemoveAnimationCoordinator@@MEAAXAEBUPositionChangedInfo@ItemAnimationCoordinatorBase@@@Z @ 0x18043DD40 (-AnimatePositionChanged@VirtualDesktopRemoveAnimationCoordinator@@MEAAXAEBUPositionChangedInfo@I.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x180193110 (-IsHighContrast@@YAHXZ.c)
 */

float __fastcall HighContrastAwareOpacity<float>::operator float(float *a1)
{
  if ( (unsigned int)IsHighContrast() )
    return a1[1];
  else
    return *a1;
}
