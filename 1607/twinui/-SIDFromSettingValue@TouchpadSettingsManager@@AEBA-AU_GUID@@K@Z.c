/*
 * XREFs of ?SIDFromSettingValue@TouchpadSettingsManager@@AEBA?AU_GUID@@K@Z @ 0x18053DEEC
 * Callers:
 *     ?GetGestureTarget@TouchpadSettingsManager@@UEBAJW4GestureType@@PEAPEAUITouchpadGesture@@@Z @ 0x18053DD80 (-GetGestureTarget@TouchpadSettingsManager@@UEBAJW4GestureType@@PEAPEAUITouchpadGesture@@@Z.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z @ 0x1800D7F48 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z.c)
 */

struct _GUID *__fastcall TouchpadSettingsManager::SIDFromSettingValue(
        TouchpadSettingsManager *this,
        struct _GUID *__return_ptr retstr,
        int a3)
{
  __int64 v4; // r8

  *retstr = GUID_NULL;
  v4 = (unsigned int)(a3 - 1);
  if ( (_DWORD)v4 )
  {
    if ( (_DWORD)v4 == 1 )
    {
      wil::details::ReportUsageToService(
        6668147LL,
        (__int64)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopsPTPGesture>::GetFeaturePropertyCache'::`2'::data,
        v4,
        3);
      *retstr = *(struct _GUID *)&SID_VirtualDesktopGestureHandler.Revision;
    }
  }
  else
  {
    *retstr = *(struct _GUID *)&SID_MultitaskingViewGestureHandler.Revision;
  }
  return retstr;
}
