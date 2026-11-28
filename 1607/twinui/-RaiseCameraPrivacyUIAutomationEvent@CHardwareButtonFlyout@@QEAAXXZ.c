/*
 * XREFs of ?RaiseCameraPrivacyUIAutomationEvent@CHardwareButtonFlyout@@QEAAXXZ @ 0x180271BF4
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1801A8D20 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180271DD4 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     ?DUI_UiaRaiseAutomationEvent@@YAJPEAVElement@DirectUI@@H@Z @ 0x18058FBE0 (-DUI_UiaRaiseAutomationEvent@@YAJPEAVElement@DirectUI@@H@Z.c)
 */

void __fastcall CHardwareButtonFlyout::RaiseCameraPrivacyUIAutomationEvent(struct DirectUI::Element **this, int a2)
{
  int v2; // eax

  v2 = DUI_UiaRaiseAutomationEvent(this[41], a2);
  if ( v2 < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      11LL,
      &WPP_efd2be2d688d3ceaec771db1ca205923_Traceguids,
      (unsigned int)v2);
  }
}
