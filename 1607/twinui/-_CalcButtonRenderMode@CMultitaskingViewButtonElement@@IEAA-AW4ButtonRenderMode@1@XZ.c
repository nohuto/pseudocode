/*
 * XREFs of ?_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA?AW4ButtonRenderMode@1@XZ @ 0x180025208
 * Callers:
 *     ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z @ 0x180023088 (-_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z.c)
 *     ??0CDetectRenderModeChange@CMultitaskingViewButtonElement@@QEAA@PEAV1@@Z @ 0x180025160 (--0CDetectRenderModeChange@CMultitaskingViewButtonElement@@QEAA@PEAV1@@Z.c)
 *     ??1CDetectRenderModeChange@CMultitaskingViewButtonElement@@QEAA@XZ @ 0x18002519C (--1CDetectRenderModeChange@CMultitaskingViewButtonElement@@QEAA@XZ.c)
 *     ?_GetStateBasedColor@CMultitaskingViewButtonElement@@IEAAKW4IMMERSIVE_COLOR_TYPE@@00@Z @ 0x1800252A4 (-_GetStateBasedColor@CMultitaskingViewButtonElement@@IEAAKW4IMMERSIVE_COLOR_TYPE@@00@Z.c)
 *     ?_SetShrink@CShrinkButtonElement@@IEAAXXZ @ 0x1802709D8 (-_SetShrink@CShrinkButtonElement@@IEAAXXZ.c)
 *     _lambda_8c085a4a379696bcbdbbb269cd946207_::operator() @ 0x180431978 (_lambda_8c085a4a379696bcbdbbb269cd946207_--operator().c)
 *     ?IsHotTracked@CVirtualDesktopItemElement@@UEAA_NXZ @ 0x180432190 (-IsHotTracked@CVirtualDesktopItemElement@@UEAA_NXZ.c)
 *     ?_GetInnerBorderInfo@CVirtualDesktopItemElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x1804328E0 (-_GetInnerBorderInfo@CVirtualDesktopItemElement@@IEAA-AUDCompThumbnailFrameInfo@@XZ.c)
 *     ?_GetOuterBorderInfo@CVirtualDesktopItemElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x18043297C (-_GetOuterBorderInfo@CVirtualDesktopItemElement@@IEAA-AUDCompThumbnailFrameInfo@@XZ.c)
 *     ??$_GetStateBasedValue@UGlyphButtonStateMetrics@@@CMultitaskingViewButtonElement@@IEAAAEAUGlyphButtonStateMetrics@@AEAU1@00@Z @ 0x180434018 (--$_GetStateBasedValue@UGlyphButtonStateMetrics@@@CMultitaskingViewButtonElement@@IEAAAEAUGlyphB.c)
 *     ?GetInnerBorderInfo@SwitchItemThumbnailElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x180435EB0 (-GetInnerBorderInfo@SwitchItemThumbnailElement@@IEAA-AUDCompThumbnailFrameInfo@@XZ.c)
 *     ?GetOuterBorderInfo@SwitchItemThumbnailElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x180435F04 (-GetOuterBorderInfo@SwitchItemThumbnailElement@@IEAA-AUDCompThumbnailFrameInfo@@XZ.c)
 * Callees:
 *     <none>
 */

char __fastcall CMultitaskingViewButtonElement::_CalcButtonRenderMode(__int64 a1)
{
  bool v2; // cl

  v2 = (GetMessageExtraInfo() & 0xFF515780LL) == 4283520896LL;
  if ( *(_DWORD *)(a1 + 88) == 2 )
    return 3;
  if ( *(_DWORD *)(a1 + 88) != 1 )
    return 0;
  if ( *(_DWORD *)(a1 + 92) != 1 || *(_QWORD *)(a1 + 120) )
    return !v2;
  return 2;
}
