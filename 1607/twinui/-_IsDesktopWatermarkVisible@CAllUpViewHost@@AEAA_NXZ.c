/*
 * XREFs of ?_IsDesktopWatermarkVisible@CAllUpViewHost@@AEAA_NXZ @ 0x180019408
 * Callers:
 *     ?RuntimeClassInitialize@CAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUITabletModeController@@PEAUITabletModeViewManager@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIShellTargetingContractManager@@@Z @ 0x18001A728 (-RuntimeClassInitialize@CAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManager.c)
 * Callees:
 *     <none>
 */

char __fastcall CAllUpViewHost::_IsDesktopWatermarkVisible(CAllUpViewHost *this)
{
  int v1; // eax
  char v2; // bl
  int HaveWatermarkText; // eax

  v1 = CAllUpViewHost::s_tbWatermark;
  v2 = 1;
  if ( !CAllUpViewHost::s_tbWatermark )
  {
    HaveWatermarkText = DoesDesktopHaveWatermarkText(this);
    if ( SHRegGetBoolValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
           L"MultitaskingViewGradient",
           HaveWatermarkText) )
    {
      CAllUpViewHost::s_tbWatermark = 1;
      return v2;
    }
    v1 = 2;
    CAllUpViewHost::s_tbWatermark = 2;
  }
  if ( v1 == 2 )
    return 0;
  return v2;
}
