/*
 * XREFs of ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ @ 0x18018816C
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1800FDE60 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180188340 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180033C1C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall CHardwareButtonFlyout::RespondToBrightnessChangeNotification(CHardwareButtonFlyout *this)
{
  unsigned __int8 bBrightness; // si
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rbp
  wchar_t szPercentageBuffer[128]; // [rsp+20h] [rbp-218h] BYREF
  wchar_t szBrightnessLevel[128]; // [rsp+120h] [rbp-118h] BYREF

  bBrightness = this->_pBacklightController->_bBrightness;
  v3 = StrToID(L"BrightnessSliderContainer");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this->_pDuiHost, v3);
  if ( bBrightness != this->_iLastBrightnessPercentage )
  {
    StringCchPrintfW(szPercentageBuffer, 0x80uLL, L"%d", bBrightness);
    DirectUI::TouchSlider::SetThumbValue(this->_pBrightnessSlider, bBrightness, 1);
    DirectUI::Element::SetAccValue(this->_pBrightnessSlider, szPercentageBuffer);
    LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x2264u, szBrightnessLevel, 128);
    StringCchPrintfW(szPercentageBuffer, 0x80uLL, szBrightnessLevel, bBrightness);
    DirectUI::Element::SetAccValue(Descendent, szPercentageBuffer);
    DirectUI::Element::SetAccName(this->_peTooltipElement, szPercentageBuffer);
    this->_iLastBrightnessPercentage = bBrightness;
  }
}
