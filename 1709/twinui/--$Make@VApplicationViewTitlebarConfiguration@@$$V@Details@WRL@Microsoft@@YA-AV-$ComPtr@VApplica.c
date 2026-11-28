/*
 * XREFs of ??$Make@VApplicationViewTitlebarConfiguration@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@12@XZ @ 0x1801DEF94
 * Callers:
 *     ?_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x1801E0C1C (-_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?GetChromeConfigurationForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1801E5190 (-GetChromeConfigurationForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUI.c)
 *     ?CreateTitlebarConfiguration@FullScreenPositionerHelpers@@YAJPEAUIApplicationView@@_NPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1802655BC (-CreateTitlebarConfiguration@FullScreenPositionerHelpers@@YAJPEAUIApplicationView@@_NPEAPEAUIApp.c)
 *     ?_CreateTitlebarConfiguration@SurfaceHubPositioner@@AEAAJPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1803E26B4 (-_CreateTitlebarConfiguration@SurfaceHubPositioner@@AEAAJPEAPEAUIApplicationViewTitlebarConfigur.c)
 *     ?CreateTitlebarConfiguration@TabletModePositioner@@CAJPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x18041CD00 (-CreateTitlebarConfiguration@TabletModePositioner@@CAJPEAPEAUIApplicationViewTitlebarConfigurati.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewTitlebarConfiguration@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180026BE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAp_ea_180026BE0.c)
 *     ??0ApplicationViewTitlebarConfiguration@@QEAA@XZ @ 0x180026D4C (--0ApplicationViewTitlebarConfiguration@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

Microsoft::WRL::ComPtr<ApplicationViewTitlebarConfiguration> *__fastcall Microsoft::WRL::Details::Make<ApplicationViewTitlebarConfiguration,>(
        Microsoft::WRL::ComPtr<ApplicationViewTitlebarConfiguration> *result)
{
  ApplicationViewTitlebarConfiguration *v2; // rax
  ApplicationViewTitlebarConfiguration *v3; // rbx
  ApplicationViewTitlebarConfiguration *v4; // rax
  ApplicationViewTitlebarConfiguration *v5; // rbx

  result->ptr_ = 0LL;
  v2 = (ApplicationViewTitlebarConfiguration *)operator new(0x68uLL, &std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, sizeof(ApplicationViewTitlebarConfiguration));
    ApplicationViewTitlebarConfiguration::ApplicationViewTitlebarConfiguration(v3);
    v5 = v4;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewTitlebarConfiguration,Microsoft::WRL::FtmBase>::Release(result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
