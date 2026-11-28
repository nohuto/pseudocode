/*
 * XREFs of MultitaskingViewConfigHelpers::_dynamic_initializer_for__c_AltTabConfig__ @ 0x180004CD0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

void *MultitaskingViewConfigHelpers::_dynamic_initializer_for__c_AltTabConfig__()
{
  MultitaskingViewConfigHelpers::c_AltTabConfig.gridMetrics.scrollMetrics.backgroundOpacity = (HighContrastAwareOpacity<double>)_xmm;
  MultitaskingViewConfigHelpers::c_AltTabConfig.gridMetrics.scrollMetrics.scrollButtonMetrics.buttonSize.cx = 0;
  MultitaskingViewConfigHelpers::c_AltTabConfig.gridMetrics.scrollMetrics.scrollButtonMetrics.buttonSize.cy = 0;
  *(_QWORD *)&MultitaskingViewConfigHelpers::c_AltTabConfig.gridMetrics.thumbnailMetrics.closeButtonMetrics.disabledMetrics.clrBorder = 0LL;
  MultitaskingViewConfigHelpers::c_AltTabConfig.gridMetrics.thumbnailMetrics.closeButtonMetrics.disabledMetrics.plateOpacity = 0LL;
  *(_QWORD *)&MultitaskingViewConfigHelpers::c_AltTabConfig.gridMetrics.thumbnailMetrics.closeButtonMetrics.disabledMetrics.clrGlyph = 0LL;
  MultitaskingViewConfigHelpers::c_AltTabConfig.gridMetrics.thumbnailMetrics.closeButtonMetrics.disabledMetrics.glyphOpacity.highContrastOpacity = 0.0;
  MultitaskingViewConfigHelpers::c_AltTabConfig.gridMetrics.scrollMetrics.borderWidth = 1;
  *(_QWORD *)&MultitaskingViewConfigHelpers::c_AltTabConfig.gridMetrics.scrollMetrics.margins.cxLeftWidth = 0LL;
  *(_QWORD *)&MultitaskingViewConfigHelpers::c_AltTabConfig.gridMetrics.scrollMetrics.margins.cyTopHeight = 0LL;
  MultitaskingViewConfigHelpers::c_AltTabConfig.gridMetrics.scrollMetrics.cxButtonSpacing = 0;
  memset_0(
    &MultitaskingViewConfigHelpers::c_AltTabConfig.gridMetrics.scrollMetrics.scrollButtonMetrics.cxyBorderThickness,
    0,
    0x78uLL);
  MultitaskingViewConfigHelpers::c_AltTabConfig.frameMetrics.contentDimmingMetrics.topAlpha.normalOpacity = 0.0;
  MultitaskingViewConfigHelpers::c_AltTabConfig.frameMetrics.contentDimmingMetrics.topAlpha.highContrastOpacity = 0.0;
  MultitaskingViewConfigHelpers::c_AltTabConfig.frameMetrics.contentMargins.leftRatio = DOUBLE_0_08;
  MultitaskingViewConfigHelpers::c_AltTabConfig.frameMetrics.contentMargins.bottomRatio = DOUBLE_0_1;
  MultitaskingViewConfigHelpers::c_AltTabConfig.frameMetrics.backgroundDimmingAlpha = 0LL;
  MultitaskingViewConfigHelpers::c_AltTabConfig.frameMetrics.contentMaxSize.cx = 1500;
  *(_OWORD *)&MultitaskingViewConfigHelpers::c_AltTabConfig.frameMetrics.contentMargins.rightRatio = _xmm;
  MultitaskingViewConfigHelpers::c_AltTabConfig.frameMetrics.contentMaxSize.cy = 1000;
  MultitaskingViewConfigHelpers::c_AltTabConfig.frameMetrics.fShowWallpaper = 0;
  *(_QWORD *)&MultitaskingViewConfigHelpers::c_AltTabConfig.frameMetrics.contentDimmingMetrics.topVerticalOffset = 0LL;
  *(_QWORD *)&MultitaskingViewConfigHelpers::c_AltTabConfig.frameMetrics.contentDimmingMetrics.bottomAlpha.highContrastOpacity = 0LL;
  MultitaskingViewConfigHelpers::c_AltTabConfig.frameMetrics.cyDesktopsHeight = 120;
  MultitaskingViewConfigHelpers::c_AltTabConfig.frameMetrics.cyGridDesktopsMargin = 15;
  MultitaskingViewConfigHelpers::c_AltTabConfig.frameMetrics.fNoContentLightDismiss = 0;
  memset_0(&MultitaskingViewConfigHelpers::c_AltTabConfig.frameMetrics.dragMetrics, 0, 0x30uLL);
  *(_OWORD *)&MultitaskingViewConfigHelpers::c_AltTabConfig.frameMetrics.dragMetrics.externalDragOffset.cx = 0LL;
  memset_0(&MultitaskingViewConfigHelpers::c_AltTabConfig.desktopMetrics, 0, 0x90uLL);
  memset_0(&MultitaskingViewConfigHelpers::c_AltTabConfig.desktopMetrics.scrollMetrics, 0, 0x28uLL);
  MultitaskingViewConfigHelpers::c_AltTabConfig.desktopMetrics.scrollMetrics.scrollButtonMetrics.buttonSize.cx = 0;
  MultitaskingViewConfigHelpers::c_AltTabConfig.desktopMetrics.scrollMetrics.scrollButtonMetrics.buttonSize.cy = 0;
  memset_0(
    &MultitaskingViewConfigHelpers::c_AltTabConfig.desktopMetrics.scrollMetrics.scrollButtonMetrics.cxyBorderThickness,
    0,
    0xB0uLL);
  MultitaskingViewConfigHelpers::c_AltTabConfig.desktopMetrics.closeButtonMetrics.buttonSize.cx = 0;
  MultitaskingViewConfigHelpers::c_AltTabConfig.desktopMetrics.closeButtonMetrics.buttonSize.cy = 0;
  return memset_0(
           &MultitaskingViewConfigHelpers::c_AltTabConfig.desktopMetrics.closeButtonMetrics.cxyBorderThickness,
           0,
           0x78uLL);
}
