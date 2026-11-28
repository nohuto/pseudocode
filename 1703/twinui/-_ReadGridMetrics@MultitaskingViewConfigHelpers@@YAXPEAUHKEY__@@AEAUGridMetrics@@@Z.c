/*
 * XREFs of ?_ReadGridMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUGridMetrics@@@Z @ 0x180320B9C
 * Callers:
 *     ?GetConfigFromRegistry@MultitaskingViewConfigHelpers@@YAXW4ConfigView@1@PEAUMultitaskingViewConfig@@@Z @ 0x1800F9564 (-GetConfigFromRegistry@MultitaskingViewConfigHelpers@@YAXW4ConfigView@1@PEAUMultitaskingViewConf.c)
 * Callees:
 *     ??$_ReadOptionalRegistryValue@N@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAN@Z @ 0x180320828 (--$_ReadOptionalRegistryValue@N@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAN@Z.c)
 *     ?_ReadOptionalRegistryValue@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAURelativeMargins@@@Z @ 0x180320D88 (-_ReadOptionalRegistryValue@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAURelativeMargin.c)
 *     ?_ReadOptionalRegistryValue@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAU_MARGINS@@@Z @ 0x180320E00 (-_ReadOptionalRegistryValue@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAU_MARGINS@@@Z.c)
 *     ?_ReadRegistryValue@MultitaskingViewConfigHelpers@@YAJPEAUHKEY__@@PEBGPEAK@Z @ 0x180320E78 (-_ReadRegistryValue@MultitaskingViewConfigHelpers@@YAJPEAUHKEY__@@PEBGPEAK@Z.c)
 *     ?_ReadThumbnailSizeMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUThumbnailSizeMetrics@@@Z @ 0x180320EC0 (-_ReadThumbnailSizeMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUThumbnailSizeMetric.c)
 */

void __fastcall MultitaskingViewConfigHelpers::_ReadGridMetrics(HKEY__ *hKey, GridMetrics *metrics)
{
  unsigned int pdwValue; // [rsp+38h] [rbp+10h] BYREF

  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(hKey, L"Grid_layoutmode", &pdwValue) >= 0 )
    metrics->layoutMode = pdwValue;
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue(hKey, L"Grid", &metrics->margins);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue(hKey, L"Grid_relative", &metrics->relativeMargins);
  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(hKey, L"Grid_adjacentspacing", &pdwValue) >= 0 )
    metrics->cxItemSpacing = pdwValue;
  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(hKey, L"Grid_rowspacing", &pdwValue) >= 0 )
    metrics->cyRowSpacing = pdwValue;
  MultitaskingViewConfigHelpers::_ReadThumbnailSizeMetrics(hKey, &metrics->thumbnailMetrics);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<double>(
    hKey,
    L"Grid_backgroundPercent",
    &metrics->scrollMetrics.backgroundOpacity.normalOpacity);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue(
    hKey,
    L"ScrollButtonContainer",
    &metrics->scrollMetrics.margins);
  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(hKey, L"ScrollButtonContainer_buttonspacing", &pdwValue) >= 0 )
    metrics->scrollMetrics.cxButtonSpacing = pdwValue;
  MultitaskingViewConfigHelpers::_ReadGlyphButtonMetrics(
    hKey,
    L"ScrollButtonContainer_button",
    &metrics->scrollMetrics.scrollButtonMetrics);
}
