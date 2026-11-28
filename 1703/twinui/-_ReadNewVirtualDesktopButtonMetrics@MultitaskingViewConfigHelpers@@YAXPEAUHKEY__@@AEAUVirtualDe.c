/*
 * XREFs of ?_ReadNewVirtualDesktopButtonMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUVirtualDesktopNewButtonMetrics@@@Z @ 0x180320CA8
 * Callers:
 *     ?_ReadVirtualDesktopMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUVirtualDesktopMetrics@@@Z @ 0x180321058 (-_ReadVirtualDesktopMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUVirtualDesktopMetr.c)
 * Callees:
 *     ??$_ReadOptionalRegistryValue@M@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAM@Z @ 0x1803207F0 (--$_ReadOptionalRegistryValue@M@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAM@Z.c)
 *     ?_ReadRegistryValue@MultitaskingViewConfigHelpers@@YAJPEAUHKEY__@@PEBGPEAK@Z @ 0x180320E78 (-_ReadRegistryValue@MultitaskingViewConfigHelpers@@YAJPEAUHKEY__@@PEBGPEAK@Z.c)
 */

void __fastcall MultitaskingViewConfigHelpers::_ReadNewVirtualDesktopButtonMetrics(
        HKEY__ *hKey,
        VirtualDesktopNewButtonMetrics *metrics)
{
  unsigned int pdwValue; // [rsp+38h] [rbp+10h] BYREF

  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(hKey, L"New_button_glyph_size", &pdwValue) >= 0 )
    metrics->glyphPointSize = pdwValue;
  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(hKey, L"New_button_glyph_bottom_margin", &pdwValue) >= 0 )
    metrics->cyGlyphBottomMargin = pdwValue;
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<float>(
    hKey,
    L"New_button_plate_rest_opacity",
    (float *)&metrics->backplateRestOpacity);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<float>(
    hKey,
    L"New_button_plate_hottrack_opacity",
    (float *)&metrics->backplateHotTrackOpacity);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<float>(
    hKey,
    L"New_button_plate_pressdown_opacity",
    (float *)&metrics->backplatePressDownOpacity);
  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(hKey, L"New_button_text_spacing", &pdwValue) >= 0 )
    metrics->glyphTextSpacing = pdwValue;
  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(hKey, L"New_button_outline_thickness", &pdwValue) >= 0 )
    metrics->outlineRectThickness = pdwValue;
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue(hKey, L"New_button_text_margins", &metrics->minTextMargins);
}
