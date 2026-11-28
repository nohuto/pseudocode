/*
 * XREFs of ?InitializeConfig@MultitaskingViewGestureHandler@@AEAAXXZ @ 0x180074688
 * Callers:
 *     ?RuntimeClassInitialize@MultitaskingViewGestureHandler@@QEAAJPEAUIMultitaskingViewTaskScheduler@@PEAUIMultitaskingViewVisibilityService@@@Z @ 0x180074710 (-RuntimeClassInitialize@MultitaskingViewGestureHandler@@QEAAJPEAUIMultitaskingViewTaskScheduler@.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

void __fastcall MultitaskingViewGestureHandler::InitializeConfig(MultitaskingViewGestureHandler *this)
{
  unsigned int horizontalGestureThresholdPercentage; // [rsp+38h] [rbp+10h] BYREF
  unsigned int verticalGestureThresholdPercentage; // [rsp+40h] [rbp+18h] BYREF
  unsigned int startGestureTimeout; // [rsp+48h] [rbp+20h] BYREF

  if ( SHRegGetDWORD(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MultitaskingView\\",
         L"HorizontalThresholdPercentage",
         &horizontalGestureThresholdPercentage) >= 0 )
    this->m_horizontalGestureThresholdPercentage = (double)(int)horizontalGestureThresholdPercentage / 100.0;
  if ( SHRegGetDWORD(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MultitaskingView\\",
         L"VerticalThresholdPercentage",
         &verticalGestureThresholdPercentage) >= 0 )
    this->m_verticalGestureThresholdPercentage = (double)(int)verticalGestureThresholdPercentage / 100.0;
  if ( SHRegGetDWORD(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MultitaskingView\\",
         L"StartGestureTimeout",
         &startGestureTimeout) >= 0 )
    this->m_startGestureTimeout = startGestureTimeout;
}
