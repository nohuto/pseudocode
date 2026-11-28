/*
 * XREFs of ??$_ReadOptionalRegistryValue@_N@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEA_N@Z @ 0x180320860
 * Callers:
 *     ?_ReadFrameMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUFrameMetrics@@@Z @ 0x1803209B8 (-_ReadFrameMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUFrameMetrics@@@Z.c)
 * Callees:
 *     ?_ReadRegistryValue@MultitaskingViewConfigHelpers@@YAJPEAUHKEY__@@PEBGPEAK@Z @ 0x180320E78 (-_ReadRegistryValue@MultitaskingViewConfigHelpers@@YAJPEAUHKEY__@@PEBGPEAK@Z.c)
 */

void __fastcall MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<bool>(
        HKEY__ *hKey,
        const wchar_t *pszValueName,
        bool *pValue)
{
  unsigned int dwValue; // [rsp+48h] [rbp+20h] BYREF

  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(hKey, pszValueName, &dwValue) >= 0 )
    *pValue = dwValue != 0;
}
