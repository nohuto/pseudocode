/*
 * XREFs of ?RuntimeClassInitialize@VirtualDesktopRemoveAnimationCoordinator@@QEAAJAEBUVirtualDesktopMetrics@@HPEAUISwitchThumbnailFactory@@@Z @ 0x180340DD8
 * Callers:
 *     ??$MakeAndInitialize@VVirtualDesktopRemoveAnimationCoordinator@@V1@AEBUVirtualDesktopMetrics@@AEAHAEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopRemoveAnimationCoordinator@@AEBUVirtualDesktopMetrics@@AEAHAEAPEAUISwitchThumbnailFactory@@@Z @ 0x18034099C (--$MakeAndInitialize@VVirtualDesktopRemoveAnimationCoordinator@@V1@AEBUVirtualDesktopMetrics@@AE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RuntimeClassInitialize@ItemAnimationCoordinatorBase@@QEAAJPEAUISwitchThumbnailFactory@@AEBU_GUID@@@Z @ 0x18033F6CC (-RuntimeClassInitialize@ItemAnimationCoordinatorBase@@QEAAJPEAUISwitchThumbnailFactory@@AEBU_GUI.c)
 */

__int64 __fastcall VirtualDesktopRemoveAnimationCoordinator::RuntimeClassInitialize(
        VirtualDesktopRemoveAnimationCoordinator *this,
        const VirtualDesktopMetrics *metrics,
        int desktopBarHeight,
        IAppLayoutItem *pFactory)
{
  __int64 v4; // r10
  VirtualDesktopMetrics *p_m_metrics; // rax
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  HRESULT v8; // eax
  unsigned int v9; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = 3LL;
  p_m_metrics = &this->m_metrics;
  do
  {
    *(_OWORD *)&p_m_metrics->backgroundSingleDesktopOpacity.normalOpacity = *(_OWORD *)&metrics->backgroundSingleDesktopOpacity.normalOpacity;
    p_m_metrics->layoutMargins = metrics->layoutMargins;
    *(_OWORD *)&p_m_metrics->desktopThumbnailHeight = *(_OWORD *)&metrics->desktopThumbnailHeight;
    *(_OWORD *)&p_m_metrics->textMargins.cyTopHeight = *(_OWORD *)&metrics->textMargins.cyTopHeight;
    *(_OWORD *)&p_m_metrics->inactiveOverlayOpacity.normalOpacity = *(_OWORD *)&metrics->inactiveOverlayOpacity.normalOpacity;
    *(_OWORD *)&p_m_metrics->superthumbnailScale = *(_OWORD *)&metrics->superthumbnailScale;
    *(_OWORD *)&p_m_metrics->innerBorderThickness = *(_OWORD *)&metrics->innerBorderThickness;
    p_m_metrics = (VirtualDesktopMetrics *)((char *)p_m_metrics + 128);
    v6 = *(_OWORD *)&metrics->restBorderOpacity.highContrastOpacity;
    metrics = (const VirtualDesktopMetrics *)((char *)metrics + 128);
    *(_OWORD *)&p_m_metrics[-1].closeButtonMetrics.disabledMetrics.plateOpacity.highContrastOpacity = v6;
    --v4;
  }
  while ( v4 );
  *(_OWORD *)&p_m_metrics->backgroundSingleDesktopOpacity.normalOpacity = *(_OWORD *)&metrics->backgroundSingleDesktopOpacity.normalOpacity;
  p_m_metrics->layoutMargins = metrics->layoutMargins;
  *(_OWORD *)&p_m_metrics->desktopThumbnailHeight = *(_OWORD *)&metrics->desktopThumbnailHeight;
  *(_OWORD *)&p_m_metrics->textMargins.cyTopHeight = *(_OWORD *)&metrics->textMargins.cyTopHeight;
  *(_OWORD *)&p_m_metrics->inactiveOverlayOpacity.normalOpacity = *(_OWORD *)&metrics->inactiveOverlayOpacity.normalOpacity;
  *(_OWORD *)&p_m_metrics->superthumbnailScale = *(_OWORD *)&metrics->superthumbnailScale;
  v7 = *(_OWORD *)&metrics->innerBorderThickness;
  this->m_desktopBarHeight = desktopBarHeight;
  *(_OWORD *)&p_m_metrics->innerBorderThickness = v7;
  v8 = ItemAnimationCoordinatorBase::RuntimeClassInitialize(
         this,
         pFactory,
         &ANIMTEL_GUID_TASKVIEW_VIRTUALDESKTOP_REMOVE);
  v9 = v8;
  if ( v8 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x6Fu,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopremoveanimationcoordinator.cpp",
      v8);
  return v9;
}
