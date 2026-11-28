/*
 * XREFs of ?_ReadFrameMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUFrameMetrics@@@Z @ 0x1803209B8
 * Callers:
 *     ?GetConfigFromRegistry@MultitaskingViewConfigHelpers@@YAXW4ConfigView@1@PEAUMultitaskingViewConfig@@@Z @ 0x1800F9564 (-GetConfigFromRegistry@MultitaskingViewConfigHelpers@@YAXW4ConfigView@1@PEAUMultitaskingViewConf.c)
 * Callees:
 *     ??$_ReadOptionalRegistryValue@M@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAM@Z @ 0x1803207F0 (--$_ReadOptionalRegistryValue@M@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAM@Z.c)
 *     ??$_ReadOptionalRegistryValue@N@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAN@Z @ 0x180320828 (--$_ReadOptionalRegistryValue@N@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAN@Z.c)
 *     ??$_ReadOptionalRegistryValue@_N@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEA_N@Z @ 0x180320860 (--$_ReadOptionalRegistryValue@_N@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEA_N@Z.c)
 *     ?_ReadOptionalRegistryValue@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAURelativeMargins@@@Z @ 0x180320D88 (-_ReadOptionalRegistryValue@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAURelativeMargin.c)
 *     ?_ReadRegistryValue@MultitaskingViewConfigHelpers@@YAJPEAUHKEY__@@PEBGPEAK@Z @ 0x180320E78 (-_ReadRegistryValue@MultitaskingViewConfigHelpers@@YAJPEAUHKEY__@@PEBGPEAK@Z.c)
 */

void __fastcall MultitaskingViewConfigHelpers::_ReadFrameMetrics(HKEY__ *hKey, FrameMetrics *metrics)
{
  unsigned int pdwValue; // [rsp+38h] [rbp+18h] BYREF

  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<float>(
    hKey,
    L"ContentDimmingLayer_top_percent",
    (float *)&metrics->contentDimmingMetrics.topAlpha);
  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(hKey, L"ContentDimmingLayer_top_offset", &pdwValue) >= 0 )
    metrics->contentDimmingMetrics.topVerticalOffset = pdwValue;
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<float>(
    hKey,
    L"ContentDimmingLayer_bottom_percent",
    (float *)&metrics->contentDimmingMetrics.bottomAlpha);
  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(hKey, L"ContentDimmingLayer_bottom_offset", &pdwValue) >= 0 )
    metrics->contentDimmingMetrics.bottomVerticalOffset = pdwValue;
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<bool>(hKey, L"Wallpaper", &metrics->fShowWallpaper);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue(hKey, L"ContentDimmingLayer", &metrics->contentMargins);
  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(hKey, L"Grid_desktop_margin", &pdwValue) >= 0 )
    metrics->cyGridDesktopsMargin = pdwValue;
  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(hKey, L"Desktop_height", &pdwValue) >= 0 )
    metrics->cyDesktopsHeight = pdwValue;
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<double>(
    hKey,
    L"BackgroundDimmingLayer_percent",
    &metrics->backgroundDimmingAlpha.normalOpacity);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<bool>(
    hKey,
    L"NoContentLightDismiss",
    &metrics->fNoContentLightDismiss);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<bool>(hKey, L"AllowDrag", &metrics->dragMetrics.allowDrag);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<double>(
    hKey,
    L"DragVisualShrinkRatio",
    &metrics->dragMetrics.dragShrinkRatio);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue(
    hKey,
    L"ExternalDrag",
    &metrics->dragMetrics.externalDragMargin);
  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(hKey, L"ExternalDragOffset_width", &pdwValue) >= 0 )
    metrics->dragMetrics.externalDragOffset.cx = pdwValue;
  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(hKey, L"ExternalDragOffset_height", &pdwValue) >= 0 )
    metrics->dragMetrics.externalDragOffset.cy = pdwValue;
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<double>(
    hKey,
    L"ExternalDragMinOpacity",
    &metrics->dragMetrics.externalDragMinOpacity);
}
