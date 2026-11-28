/*
 * XREFs of ?CreateHideWallpaperIconsObject@@YAJPEAPEAUIUnknown@@@Z @ 0x1804ABE8C
 * Callers:
 *     ?UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x18007D8C0 (-UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ?RuntimeClassInitialize@CAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUITabletModeController@@PEAUITabletModeViewManager@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIShellTargetingContractManager@@@Z @ 0x180319D60 (-RuntimeClassInitialize@CAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManager.c)
 *     ?RuntimeClassInitialize@CSnapAssistViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIImmersiveAppCrusher@@@Z @ 0x18031D044 (-RuntimeClassInitialize@CSnapAssistViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewMa.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VHideWallpaperIconsObject@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1804ABD88 (--$MakeAndInitialize@VHideWallpaperIconsObject@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 */

__int64 __fastcall CreateHideWallpaperIconsObject(IUnknown **trackingObject)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = Microsoft::WRL::Details::MakeAndInitialize<HideWallpaperIconsObject,IUnknown>(trackingObject);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x41u, "shell\\lib\\hidewallpapericons.cpp", v1);
  return v2;
}
